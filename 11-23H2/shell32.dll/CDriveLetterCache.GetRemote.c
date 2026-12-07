/*
 * XREFs of ?GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z
 *     ?OnNetShareArrival@CMountPoint@@SAXPEBG@Z
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z
 * Callees:
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z
 */

struct CMtPtRemote *__fastcall CDriveLetterCache::GetRemote(CDriveLetterCache *this, unsigned int a2)
{
  struct CDriveLetterData *DriveLetterData; // rax
  __int64 v3; // r8
  struct CDriveLetterData *v4; // rcx
  __int64 v5; // rax

  DriveLetterData = CDriveLetterCache::GetDriveLetterData(this, a2);
  v4 = DriveLetterData;
  if ( DriveLetterData )
  {
    v5 = *((_QWORD *)DriveLetterData + 1);
    if ( v5 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 48));
      return (struct CMtPtRemote *)*((_QWORD *)v4 + 1);
    }
  }
  return (struct CMtPtRemote *)v3;
}
