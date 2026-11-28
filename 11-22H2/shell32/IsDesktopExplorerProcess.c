/*
 * XREFs of IsDesktopExplorerProcess @ 0x180093FF0
 * Callers:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x180071D2C (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     IconCacheSave @ 0x180094044 (IconCacheSave.c)
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x1800B2CEC (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z @ 0x1800B2E04 (-_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z.c)
 *     _anonymous_namespace_::GetIsAadAccountAttached @ 0x180143B88 (_anonymous_namespace_--GetIsAadAccountAttached.c)
 *     QueryCancelAutoPlayMsg @ 0x1801A3740 (QueryCancelAutoPlayMsg.c)
 *     ?VerifyFileClassTableIsCurrent@@YA_NXZ @ 0x1801D0884 (-VerifyFileClassTableIsCurrent@@YA_NXZ.c)
 *     ?FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_OPTIONS@@@Z @ 0x1803F67C0 (-FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x1804445B8 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?RegisterForHardwareNotifications@CMountPoint@@SAJH@Z @ 0x18048BFDC (-RegisterForHardwareNotifications@CMountPoint@@SAJH@Z.c)
 *     ?_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x18048C2C4 (-_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 *     ?_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x18048C6CC (-_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x18048C9D8 (-_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z.c)
 *     ?_InitLocalDriveHelper@CMountPoint@@SAJXZ @ 0x18048D06C (-_InitLocalDriveHelper@CMountPoint@@SAJXZ.c)
 *     ?_InitLocalDrives@CMountPoint@@CAJXZ @ 0x18048D320 (-_InitLocalDrives@CMountPoint@@CAJXZ.c)
 *     ?_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z @ 0x18048DAE8 (-_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 IsDesktopExplorerProcess()
{
  return *(_DWORD *)Global_WindowsStorage_esServerMode() == 3;
}
