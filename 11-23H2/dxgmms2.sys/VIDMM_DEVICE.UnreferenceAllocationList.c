/*
 * XREFs of ?UnreferenceAllocationList@VIDMM_DEVICE@@QEAAXPEAPEAUVIDMM_ALLOC@@_KPEA_K@Z
 * Callers:
 *     ?Evict@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@PEAPEAU_VIDMM_MULTI_ALLOC@@IKPEA_K@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?BeginMemoryUsageChange@VIDMM_PROCESS_ADAPTER_INFO@@QEAAXXZ
 *     ?CommitMemoryUsageChange@VIDMM_PROCESS_ADAPTER_INFO@@QEAAXXZ
 *     ?GetNumBytesToTrim@VIDMM_PROCESS_ADAPTER_INFO@@QEAAXPEA_K_N1@Z
 *     ?NotifyAllocationEvicted@VIDMM_DEVICE@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 *     VidSchMarkDeviceAsError
 */

void __fastcall VIDMM_DEVICE::UnreferenceAllocationList(
        VIDMM_DEVICE *this,
        struct VIDMM_ALLOC **a2,
        __int64 a3,
        unsigned __int64 *a4)
{
  VIDMM_PROCESS_ADAPTER_INFO *v8; // rcx
  struct VIDMM_ALLOC **v9; // r14
  _DWORD *v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r8
  __int64 v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // r8
  _BYTE v18[8]; // [rsp+50h] [rbp-38h] BYREF
  PULONG_PTR PushLock; // [rsp+58h] [rbp-30h]
  int v20; // [rsp+60h] [rbp-28h]

  DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v18, (struct _KTHREAD **)(*((_QWORD *)this + 2) + 360LL), 0);
  DXGPUSHLOCK::AcquireExclusive(PushLock);
  v8 = (VIDMM_PROCESS_ADAPTER_INFO *)*((_QWORD *)this + 2);
  v20 = 2;
  VIDMM_PROCESS_ADAPTER_INFO::BeginMemoryUsageChange(v8);
  v9 = &a2[a3];
  while ( a2 != v9 )
  {
    v10 = *a2;
    if ( *((_DWORD *)*a2 + 42) == ((*(_DWORD *)(**(_QWORD **)*a2 + 72LL) >> 5) & 1) )
    {
      WdLogSingleEntry2(1LL, (__int64)*a2, (*(_DWORD *)(**(_QWORD **)v10 + 72LL) >> 5) & 1);
      DxgkLogInternalTriageEvent(
        **(_QWORD **)v10,
        0x40000LL,
        v14,
        (__int64)L"VIDMM_ALLOC 0x%p with no residency references being evicted. pGlobalAlloc->AlwaysResident=%d",
        (__int64)v10,
        (*(_DWORD *)(**(_QWORD **)v10 + 72LL) >> 5) & 1,
        0LL,
        0LL);
    }
    else
    {
      --v10[42];
      v11 = (int)v10[43];
      if ( !v10[42] && (_DWORD)v11 && !*(_BYTE *)(**(_QWORD **)v10 + 81LL) )
      {
        v15 = (int)v10[43];
        WdLogSingleEntry1(1LL, v11);
        DxgkLogInternalTriageEvent(
          v16,
          0x40000LL,
          v17,
          (__int64)L"User mode is trying to evict an allocation with a pending DMA reference. DmaReferences=%d",
          v15,
          0LL,
          0LL,
          0LL);
        VidSchMarkDeviceAsError(*(_QWORD *)(*((_QWORD *)v10 + 1) + 32LL), 0xFu, 0LL);
      }
      if ( !(*((_BYTE *)v10 + 25) & 1 | v10[42]) )
      {
        VIDMM_DEVICE::NotifyAllocationEvicted((VIDMM_DEVICE ***)this, (__int64 **)v10);
      }
    }
    ++a2;
  }
  VIDMM_PROCESS_ADAPTER_INFO::GetNumBytesToTrim(*((VIDMM_PROCESS_ADAPTER_INFO **)this + 2), a4, 0, 1u);
  VIDMM_PROCESS_ADAPTER_INFO::CommitMemoryUsageChange(*((VIDMM_PROCESS_ADAPTER_INFO **)this + 2), v12, v13);
  DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v18);
}
