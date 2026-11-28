/*
 * XREFs of IsDesktopExplorerProcess @ 0x1800B91B0
 * Callers:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x18006FFD8 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x18008A98C (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z @ 0x18008AAA4 (-_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z.c)
 *     IconCacheSave @ 0x1800B90E8 (IconCacheSave.c)
 *     _anonymous_namespace_::GetIsAadAccountAttached @ 0x180144698 (_anonymous_namespace_--GetIsAadAccountAttached.c)
 *     QueryCancelAutoPlayMsg @ 0x1801A3BB0 (QueryCancelAutoPlayMsg.c)
 *     ?VerifyFileClassTableIsCurrent@@YA_NXZ @ 0x1801D0CF4 (-VerifyFileClassTableIsCurrent@@YA_NXZ.c)
 *     ?FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_OPTIONS@@@Z @ 0x1803F5FA0 (-FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x180443D98 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?RegisterForHardwareNotifications@CMountPoint@@SAJH@Z @ 0x18048B6EC (-RegisterForHardwareNotifications@CMountPoint@@SAJH@Z.c)
 *     ?_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x18048B9D4 (-_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 *     ?_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x18048BDDC (-_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x18048C0E8 (-_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z.c)
 *     ?_InitLocalDriveHelper@CMountPoint@@SAJXZ @ 0x18048C77C (-_InitLocalDriveHelper@CMountPoint@@SAJXZ.c)
 *     ?_InitLocalDrives@CMountPoint@@CAJXZ @ 0x18048CA30 (-_InitLocalDrives@CMountPoint@@CAJXZ.c)
 *     ?_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z @ 0x18048D1F8 (-_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 IsDesktopExplorerProcess()
{
  return *(_DWORD *)Global_WindowsStorage_esServerMode() == 3;
}
