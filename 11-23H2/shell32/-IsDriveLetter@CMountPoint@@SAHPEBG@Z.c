/*
 * XREFs of ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x180328320
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18008A83C (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z @ 0x1802A9540 (-HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z.c)
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x18035B000 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x180443D98 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z @ 0x18044587C (-_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z.c)
 *     ?_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x18048B9D4 (-_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 *     ?_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z @ 0x18048D1F8 (-_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z.c)
 *     ?OnMediaArrival@CMountPoint@@SAXPEBG@Z @ 0x180572BCC (-OnMediaArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z @ 0x180572C58 (-OnMediaRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x180572E88 (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointRemoval@CMountPoint@@SAXPEBG@Z @ 0x18057322C (-OnMountPointRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z @ 0x1805735C0 (-OnNetShareRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?_MountPointRemoved@CMountPoint@@CAJPEBG@Z @ 0x1805741F4 (-_MountPointRemoved@CMountPoint@@CAJPEBG@Z.c)
 * Callees:
 *     ?_ExtractDriveLetter@CMountPoint@@CAGPEBG@Z @ 0x18008ABDC (-_ExtractDriveLetter@CMountPoint@@CAGPEBG@Z.c)
 */

_BOOL8 __fastcall CMountPoint::IsDriveLetter(WCHAR *a1)
{
  return (unsigned __int16)CMountPoint::_ExtractDriveLetter(a1) != 0;
}
