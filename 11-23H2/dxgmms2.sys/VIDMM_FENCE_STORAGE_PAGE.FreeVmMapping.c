/*
 * XREFs of ?FreeVmMapping@VIDMM_FENCE_STORAGE_PAGE@@QEAAXXZ
 * Callers:
 *     ?FreeStorage@VIDMM_FENCE_STORAGE_PAGE@@AEAAXXZ
 *     ?FreeVmProcessFencePageInGlobalStorage@VIDMM_PROCESS@@QEAAXXZ
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?UnmapHostAddressesFromGuest@VIDMM_PROCESS@@QEAAXPEAX_K1E@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall VIDMM_FENCE_STORAGE_PAGE::FreeVmMapping(VIDMM_FENCE_STORAGE_PAGE *this)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  _QWORD *v4; // rdi
  __int64 v5; // rcx
  _QWORD *v6; // rax
  _BYTE v7[8]; // [rsp+50h] [rbp-28h] BYREF
  PULONG_PTR PushLock; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+60h] [rbp-18h]

  if ( *((_QWORD *)this + 19) )
  {
    if ( !*((_QWORD *)this + 4) )
    {
      WdLogSingleEntry1(1LL, 1530LL);
      DxgkLogInternalTriageEvent(v2, 262146LL, v3, (__int64)L"_pStorageVmProcess", 1530LL, 0LL, 0LL, 0LL);
    }
    VIDMM_PROCESS::UnmapHostAddressesFromGuest(
      *((VIDMM_PROCESS **)this + 4),
      *((_QWORD *)this + 19),
      *((_QWORD *)this + 18),
      4096LL,
      0);
    if ( *((_BYTE *)this + 160) )
    {
      DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v7, (struct _KTHREAD **)(*((_QWORD *)this + 4) + 64LL), 0);
      DXGPUSHLOCK::AcquireExclusive(PushLock);
      v4 = (_QWORD *)((char *)this + 16);
      v9 = 2;
      v5 = *((_QWORD *)this + 2);
      if ( *(VIDMM_FENCE_STORAGE_PAGE **)(v5 + 8) != (VIDMM_FENCE_STORAGE_PAGE *)((char *)this + 16)
        || (v6 = (_QWORD *)*((_QWORD *)this + 3), (_QWORD *)*v6 != v4) )
      {
        __fastfail(3u);
      }
      *v6 = v5;
      *(_QWORD *)(v5 + 8) = v6;
      DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v7);
      *v4 = 0LL;
      *((_QWORD *)this + 3) = 0LL;
    }
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 19) = 0LL;
    *((_QWORD *)this + 18) = 0LL;
  }
}
