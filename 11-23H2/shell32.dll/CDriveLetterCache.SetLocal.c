/*
 * XREFs of ?SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z
 * Callers:
 *     ?_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z
 *     ?_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z
 *     ?_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z
 *     ?HandleMountPointLocalEvent@CMountPoint@@SAXPEBGHH@Z
 * Callees:
 *     ??$SafeRelease@VCMtPtLocal@@@@YAXPEAPEAVCMtPtLocal@@@Z
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z
 *     ?RemovePathLookupEntry@CDriveLetterCache@@QEAAXPEAVCMountPoint@@@Z
 */

void __fastcall CDriveLetterCache::SetLocal(CDriveLetterCache *this, unsigned int a2, struct CMtPtLocal *a3)
{
  struct CMountPoint **DriveLetterData; // rax
  CDriveLetterCache *v5; // rcx
  CMountPoint **v6; // rdi

  DriveLetterData = (struct CMountPoint **)CDriveLetterCache::GetDriveLetterData(this, a2);
  v6 = DriveLetterData;
  if ( DriveLetterData )
  {
    CDriveLetterCache::RemovePathLookupEntry(v5, *DriveLetterData);
    SafeRelease<CMtPtLocal>(v6);
    if ( a3 )
    {
      _InterlockedIncrement((volatile signed __int32 *)a3 + 12);
      *v6 = a3;
    }
  }
}
