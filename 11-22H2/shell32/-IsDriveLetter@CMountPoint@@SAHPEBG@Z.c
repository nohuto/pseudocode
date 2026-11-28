/*
 * XREFs of ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x180328B10
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800B2B9C (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z @ 0x1802A96E0 (-HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z.c)
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x18035B7F0 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x1804445B8 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z @ 0x18044609C (-_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z.c)
 *     ?_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x18048C2C4 (-_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 *     ?_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z @ 0x18048DAE8 (-_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z.c)
 *     ?OnMediaArrival@CMountPoint@@SAXPEBG@Z @ 0x1805734AC (-OnMediaArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z @ 0x180573538 (-OnMediaRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x180573768 (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointRemoval@CMountPoint@@SAXPEBG@Z @ 0x180573B0C (-OnMountPointRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z @ 0x180573EA0 (-OnNetShareRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?_MountPointRemoved@CMountPoint@@CAJPEBG@Z @ 0x180574AD4 (-_MountPointRemoved@CMountPoint@@CAJPEBG@Z.c)
 * Callees:
 *     ?_ExtractDriveLetter@CMountPoint@@CAGPEBG@Z @ 0x1800B2F3C (-_ExtractDriveLetter@CMountPoint@@CAGPEBG@Z.c)
 */

_BOOL8 __fastcall CMountPoint::IsDriveLetter(WCHAR *a1)
{
  return (unsigned __int16)CMountPoint::_ExtractDriveLetter(a1) != 0;
}
