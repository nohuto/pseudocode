/*
 * XREFs of ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z @ 0x1801C771A
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x18008A98C (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z @ 0x18008AAA4 (-_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z.c)
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z @ 0x1805735C0 (-OnNetShareRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z @ 0x1805B1A30 (-_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z.c)
 *     ?_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CAJPEBG@Z @ 0x1805B1B1C (-_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CAJPEBG@Z.c)
 * Callees:
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x18005FD54 (-GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z.c)
 *     ??$SafeRelease@VCMtPtRemote@@@@YAXPEAPEAVCMtPtRemote@@@Z @ 0x1801C75A2 (--$SafeRelease@VCMtPtRemote@@@@YAXPEAPEAVCMtPtRemote@@@Z.c)
 *     ?RemovePathLookupEntry@CDriveLetterCache@@QEAAXPEAVCMountPoint@@@Z @ 0x18048B7F4 (-RemovePathLookupEntry@CDriveLetterCache@@QEAAXPEAVCMountPoint@@@Z.c)
 */

void __fastcall CDriveLetterCache::SetRemote(CDriveLetterCache *this, unsigned int a2, struct CMtPtRemote *a3)
{
  struct CDriveLetterData *DriveLetterData; // rax
  CDriveLetterCache *v5; // rcx
  CMountPoint **v6; // rdi

  DriveLetterData = CDriveLetterCache::GetDriveLetterData(this, a2);
  if ( DriveLetterData )
  {
    v6 = (CMountPoint **)((char *)DriveLetterData + 8);
    CDriveLetterCache::RemovePathLookupEntry(v5, *((struct CMountPoint **)DriveLetterData + 1));
    SafeRelease<CMtPtRemote>(v6);
    if ( a3 )
    {
      _InterlockedIncrement((volatile signed __int32 *)a3 + 12);
      *v6 = a3;
    }
  }
}
