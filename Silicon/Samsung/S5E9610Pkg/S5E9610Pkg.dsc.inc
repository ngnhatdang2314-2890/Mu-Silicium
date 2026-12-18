[Defines]
  USE_PHYSICAL_TIMER            = 0
  HAS_CNTFRQ_EL0_EMPTY_ERRATA   = 0

!include SamsungPkg/SamsungPkg.dsc.inc

[BuildOptions]
  *_*_AARCH64_CC_FLAGS = -march=armv8-a+crypto+rcpc

[PcdsFixedAtBuild]
  # ACPI
  gEfiMdeModulePkgTokenSpaceGuid.PcdAcpiDefaultOemTableId|0x2030313639453553
  gEfiMdeModulePkgTokenSpaceGuid.PcdAcpiDefaultOemRevision|0x9610

  # CPU (4x A53 + 4x A73 = 8 Cores, 2 Clusters)
  gArmPlatformTokenSpaceGuid.PcdCoreCount|8
  gArmPlatformTokenSpaceGuid.PcdClusterCount|2

  # GIC
  gArmTokenSpaceGuid.PcdGicDistributorBase|0x12301000
  gArmTokenSpaceGuid.PcdGicInterruptInterfaceBase|0x12302000

  # GPIO (0x11850000, 0x11C20000, 0x14A60000, 0x13490000, 0x139B0000, 0x11080000)
  gSamsungPkgTokenSpaceGuid.PcdGpioCtrlAddr|{ 0x00, 0x00, 0x85, 0x11, 0x00, 0x00, 0xC2, 0x11, 0x00, 0x00, 0xA6, 0x14, 0x00, 0x00, 0x49, 0x13, 0x00, 0x00, 0x9B, 0x13, 0x00, 0x00, 0x08, 0x11 }

  # SPEEDY (0x11A10000)
  gSamsungPkgTokenSpaceGuid.PcdSpeedyBusAddr|{ 0x00, 0x00, 0xA1, 0x11 }

  # SMBIOS
  gSiliciumPkgTokenSpaceGuid.PcdSmbiosProcessorModel|"Exynos (TM) 9610 @ 2.31 GHz"
  gSiliciumPkgTokenSpaceGuid.PcdSmbiosProcessorPartNumber|"S5E9610"

[LibraryClasses]
  PlatformSecLib|S5E9610Pkg/Library/PlatformSecLib/PlatformSecLib.inf
  IoMmuLib|MdeModulePkg/Library/IoMmuLibNull/IoMmuLibNull.inf
  GpioBankLib|S5E9610Pkg/Library/GpioBankLib/GpioBankLib.inf
  HsI2cLib|S5E9610Pkg/Library/HsI2cLib/HsI2cLib.inf
  I2cLib|S5E9610Pkg/Library/I2cLib/I2cLib.inf
  UsiLib|S5E9610Pkg/Library/UsiLib/UsiLib.inf
  PmicLib|S5E9610Pkg/Library/PmicLib/PmicLib.inf
  PlatformMshcLib|S5E9610Pkg/Library/PlatformMshcLib/PlatformMshcLib.inf
  PlatformUsbfnLib|S5E9610Pkg/Library/PlatformUsbfnLib/PlatformUsbfnLib.inf
