/*
 * XREFs of ?ReferencePinnedAllocation@VIDMM_DEVICE@@QEAAJPEAUVIDMM_ALLOC@@PEA_N@Z
 * Callers:
 *     ?PinOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@PEAVVIDMM_PAGING_QUEUE@@K_KPEA_K@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?BeginMemoryUsageChange@VIDMM_PROCESS_ADAPTER_INFO@@QEAAXXZ
 *     ?CommitMemoryUsageChange@VIDMM_PROCESS_ADAPTER_INFO@@QEAAXXZ
 *     ?NotifyAllocationResident@VIDMM_DEVICE@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_DEVICE::ReferencePinnedAllocation(VIDMM_DEVICE *this, struct VIDMM_ALLOC *a2, bool *a3)
{
  char v6; // al
  bool v7; // di
  int v8; // eax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // r8
  _BYTE v14[8]; // [rsp+50h] [rbp-38h] BYREF
  PULONG_PTR PushLock; // [rsp+58h] [rbp-30h]
  int v16; // [rsp+60h] [rbp-28h]
  _BYTE v17[8]; // [rsp+68h] [rbp-20h] BYREF
  PULONG_PTR v18; // [rsp+70h] [rbp-18h]
  int v19; // [rsp+78h] [rbp-10h]

  if ( *(_BYTE *)(**(_QWORD **)a2 + 81LL) )
  {
    WdLogSingleEntry1(1LL, (__int64)a2);
    DxgkLogInternalTriageEvent(
      v12,
      0x40000LL,
      v13,
      (__int64)L"Trying to pin an invalidated allocation 0x%I64x.\n",
      (__int64)a2,
      0LL,
      0LL,
      0LL);
    return 3223191814LL;
  }
  else
  {
    DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v14, (struct _KTHREAD **)(*(_QWORD *)this + 44672LL), 0);
    DXGPUSHLOCK::AcquireExclusive(PushLock);
    v6 = *((_BYTE *)a2 + 25);
    v7 = 1;
    v16 = 2;
    if ( (v6 & 1) != 0 )
    {
      *((_BYTE *)a2 + 25) = v6 | 4;
    }
    else
    {
      DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v17, (struct _KTHREAD **)(*((_QWORD *)this + 2) + 360LL), 0);
      DXGPUSHLOCK::AcquireExclusive(v18);
      *((_BYTE *)a2 + 25) |= 1u;
      v8 = *((_DWORD *)a2 + 42);
      v19 = 2;
      if ( !v8 )
      {
        VIDMM_PROCESS_ADAPTER_INFO::BeginMemoryUsageChange(*((VIDMM_PROCESS_ADAPTER_INFO **)this + 2));
        VIDMM_DEVICE::NotifyAllocationResident((VIDMM_DEVICE ***)this, (__int64 **)a2);
        VIDMM_PROCESS_ADAPTER_INFO::CommitMemoryUsageChange(*((VIDMM_PROCESS_ADAPTER_INFO **)this + 2), v10, v11);
      }
      DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v17);
      DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v14);
      v7 = 0;
    }
    *a3 = v7;
    DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v14);
    return 0LL;
  }
}
