/*
 * XREFs of ?_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z @ 0x1805B2340
 * Callers:
 *     ?_InitNetDrivesHelper@CMountPoint@@CAJK@Z @ 0x18048D708 (-_InitNetDrivesHelper@CMountPoint@@CAJK@Z.c)
 *     ?OnNetShareArrival@CMountPoint@@SAXPEBG@Z @ 0x180573BDC (-OnNetShareArrival@CMountPoint@@SAXPEBG@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18006989C (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800E2C9C (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z @ 0x1801C72AA (-SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z.c)
 *     ??0CMtPtRemote@@QEAA@XZ @ 0x1805B15C0 (--0CMtPtRemote@@QEAA@XZ.c)
 *     ?_Init@CMtPtRemote@@AEAAJPEBG0H@Z @ 0x1805B28F4 (-_Init@CMtPtRemote@@AEAAJPEBG0H@Z.c)
 */

__int64 __fastcall CMtPtRemote::_CreateMtPtRemote(const unsigned __int16 *a1, PCWSTR pszSrch, int a3)
{
  int v6; // esi
  CMtPtRemote *v7; // rax
  CMtPtRemote *v8; // rax
  struct CMtPtRemote *v9; // rdi
  __int64 v10; // rcx
  _RTL_RUN_ONCE *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rbx
  unsigned int DriveNumberW; // eax
  __int64 v15; // rcx
  __int64 v16; // rax

  v6 = -2147024882;
  v7 = (CMtPtRemote *)operator new(0x260uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    v8 = CMtPtRemote::CMtPtRemote(v7);
    v9 = v8;
    if ( v8 )
    {
      v6 = CMtPtRemote::_Init(v8, a1, pszSrch, a3);
      if ( v6 >= 0 )
      {
        v11 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v10);
        CCritSecDelayInitBase::Enter(v11 + 7);
        v13 = Global_WindowsStorage_Untyped_MountPoint(v12);
        DriveNumberW = PathGetDriveNumberW(a1);
        CDriveLetterCache::SetRemote((CDriveLetterCache *)(v13 + 264), DriveNumberW, v9);
        v16 = Global_WindowsStorage_Untyped_MountPoint(v15);
        LeaveCriticalSection((LPCRITICAL_SECTION)(v16 + 56));
      }
      CMountPoint::Release(v9);
    }
  }
  return (unsigned int)v6;
}
