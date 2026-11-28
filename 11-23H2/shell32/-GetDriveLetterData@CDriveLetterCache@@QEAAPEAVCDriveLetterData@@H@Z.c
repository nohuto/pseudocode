/*
 * XREFs of ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x18005FD54
 * Callers:
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z @ 0x18008AAA4 (-_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z.c)
 *     ?HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z @ 0x1800E23D0 (-HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z.c)
 *     ?GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z @ 0x1801C76E6 (-GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z.c)
 *     ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z @ 0x1801C771A (-SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z.c)
 *     ?_IsForegroundAppRequestCD@CAutoPlayParams@@AEAAHXZ @ 0x18035F30C (-_IsForegroundAppRequestCD@CAutoPlayParams@@AEAAHXZ.c)
 *     ?GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z @ 0x18048B474 (-GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z.c)
 *     ?SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z @ 0x18048B890 (-SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z.c)
 *     ?_GetMountPointsForVolume@CMountPoint@@CAJPEBGPEAU_DPA@@@Z @ 0x18048C34C (-_GetMountPointsForVolume@CMountPoint@@CAJPEBGPEAU_DPA@@@Z.c)
 *     ?_HandleSubstDrives@CMountPoint@@CAXPEAVCCritSecDelayInitBase@@@Z @ 0x18048C540 (-_HandleSubstDrives@CMountPoint@@CAXPEAVCCritSecDelayInitBase@@@Z.c)
 *     ?_InitNetDrives@CMountPoint@@CAJXZ @ 0x18048CCBC (-_InitNetDrives@CMountPoint@@CAJXZ.c)
 *     ?_InitNetDrivesHelper@CMountPoint@@CAJK@Z @ 0x18048CE18 (-_InitNetDrivesHelper@CMountPoint@@CAJK@Z.c)
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z @ 0x180572C58 (-OnMediaRemoval@CMountPoint@@SAXPEBG@Z.c)
 * Callees:
 *     <none>
 */

struct CDriveLetterData *__fastcall CDriveLetterCache::GetDriveLetterData(CDriveLetterCache *this, unsigned int a2)
{
  struct CDriveLetterData *result; // rax

  result = 0LL;
  if ( a2 <= 0x19 )
    return (CDriveLetterCache *)((char *)this + 32 * (int)a2);
  return result;
}
