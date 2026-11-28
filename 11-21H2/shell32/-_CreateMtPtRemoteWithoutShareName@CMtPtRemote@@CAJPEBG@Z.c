/*
 * XREFs of ?_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CAJPEBG@Z @ 0x180519CAC
 * Callers:
 *     ?_InitNetDrives@CMountPoint@@CAJXZ @ 0x1804088DC (-_InitNetDrives@CMountPoint@@CAJXZ.c)
 *     ?OnNetShareArrival@CMountPoint@@SAXPEBG@Z @ 0x1804DA434 (-OnNetShareArrival@CMountPoint@@SAXPEBG@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800732C8 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800E7858 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z @ 0x1804074BC (-SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z.c)
 *     ??0CMtPtRemote@@QEAA@XZ @ 0x180519120 (--0CMtPtRemote@@QEAA@XZ.c)
 *     ?_InitWithoutShareName@CMtPtRemote@@AEAAJPEBG@Z @ 0x18051A2A0 (-_InitWithoutShareName@CMtPtRemote@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CMtPtRemote::_CreateMtPtRemoteWithoutShareName(const unsigned __int16 *a1)
{
  int v2; // esi
  CMtPtRemote *v3; // rax
  CMtPtRemote *v4; // rax
  struct CMtPtRemote *v5; // rdi
  __int64 v6; // rcx
  _RTL_RUN_ONCE *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rbx
  unsigned int DriveNumberW; // eax
  __int64 v11; // rcx
  __int64 v12; // rax

  v2 = -2147024882;
  v3 = (CMtPtRemote *)operator new(0x260uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v4 = CMtPtRemote::CMtPtRemote(v3);
    v5 = v4;
    if ( v4 )
    {
      v2 = CMtPtRemote::_InitWithoutShareName(v4, a1);
      if ( v2 >= 0 )
      {
        v7 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v6);
        CCritSecDelayInitBase::Enter(v7 + 7);
        v9 = Global_WindowsStorage_Untyped_MountPoint(v8);
        DriveNumberW = PathGetDriveNumberW(a1);
        CDriveLetterCache::SetRemote((CDriveLetterCache *)(v9 + 264), DriveNumberW, v5);
        v12 = Global_WindowsStorage_Untyped_MountPoint(v11);
        LeaveCriticalSection((LPCRITICAL_SECTION)(v12 + 56));
      }
      CMountPoint::Release(v5);
    }
  }
  return (unsigned int)v2;
}
