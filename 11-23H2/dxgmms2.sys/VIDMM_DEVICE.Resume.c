/*
 * XREFs of ?Resume@VIDMM_DEVICE@@QEAAJ_NPEA_NPEAPEAUVIDMM_ALLOC@@@Z
 * Callers:
 *     ?Run@VIDMM_WORKER_THREAD@@QEAAXXZ
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?Init@VIDMM_COMMIT_TELEMETRY@@QEAAXPEAVVIDMM_GLOBAL@@PEAVVIDMM_DEVICE@@PEAUVIDMM_ALLOC@@@Z
 *     ?LogDeviceInPenaltyBoxEvent@VIDMM_COMMIT_TELEMETRY@@QEAAXPEAVVIDMM_DEVICE@@_N@Z
 *     ?RecordVaPagingHistorySuspendResumeDevice@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PROCESS@@PEAVVIDMM_DEVICE@@E@Z
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?RemoveFromPenaltyBoxByListEntry@VIDMM_GLOBAL@@QEAAXPEAU_LIST_ENTRY@@@Z
 *     ?ResumePagingQueues@VIDMM_DEVICE@@QEAAXXZ
 *     ?ResumeSchedulerDevice@VIDMM_DEVICE@@QEAAXXZ
 *     ?TryPageInDevice@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@_NPEA_NPEAPEAUVIDMM_ALLOC@@@Z
 *     GetBucketIdForAllocationSizePow2
 *     McTemplateK0p_EtwWriteTransfer
 */

__int64 __fastcall VIDMM_DEVICE::Resume(VIDMM_DEVICE *this, unsigned __int8 a2, bool *a3, struct VIDMM_ALLOC **a4)
{
  LARGE_INTEGER PerformanceCounter; // rdi
  char v9; // al
  __int64 v10; // rcx
  int v11; // ebp
  VIDMM_GLOBAL *v12; // rcx
  __int64 TimeIncrement; // rcx
  __int64 BucketIdForAllocationSizePow2; // r8
  char v15; // al
  __int64 v16; // rcx
  __int64 v18; // rbx
  VIDMM_COMMIT_TELEMETRY *v19; // rcx
  __int64 v20; // rax
  LARGE_INTEGER v21; // rax
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // r10
  __int64 v25; // r9
  _QWORD *v26; // rax
  _BYTE v27[8]; // [rsp+30h] [rbp-38h] BYREF
  PULONG_PTR PushLock; // [rsp+38h] [rbp-30h]
  int v29; // [rsp+40h] [rbp-28h]

  if ( g_IsInternalReleaseOrDbg )
  {
    v20 = WdLogNewEntry5_WdTrace(this);
    *(_QWORD *)(v20 + 24) = this;
    *(_QWORD *)(v20 + 32) = *((_DWORD *)this + 15) & 7;
  }
  PerformanceCounter.QuadPart = 0LL;
  v9 = *((_BYTE *)this + 58) | 2;
  *((_BYTE *)this + 58) = v9;
  if ( (v9 & 4) != 0 )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
  }
  v10 = *((_QWORD *)this + 4);
  v11 = 0;
  if ( v10 && (*(_BYTE *)(v10 + 204) || _InterlockedCompareExchange((volatile signed __int32 *)(v10 + 200), 0, 0))
    || (v11 = VIDMM_GLOBAL::TryPageInDevice(*(ADAPTER_RENDER ***)this, this, a2, a3, a4), v11 >= 0) )
  {
    VIDMM_DEVICE::ResumePagingQueues(this);
    VIDMM_DEVICE::ResumeSchedulerDevice(this);
    VIDMM_GLOBAL::RecordVaPagingHistorySuspendResumeDevice(
      *(VIDMM_GLOBAL **)this,
      *((struct VIDMM_PROCESS **)this + 1),
      this,
      1);
    DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v27, (struct _KTHREAD **)(*(_QWORD *)this + 44512LL), 0);
    DXGPUSHLOCK::AcquireExclusive(PushLock);
    v29 = 2;
    VIDMM_GLOBAL::RemoveFromPenaltyBoxByListEntry(v12, (struct _LIST_ENTRY *)this + 12);
    DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v27);
    TimeIncrement = KeQueryTimeIncrement();
    v15 = *((_BYTE *)this + 58) & 0xED;
    *((_QWORD *)this + 31) = 0LL;
    v16 = *((_QWORD *)this + 30) + SharedUserData.TickCountQuad * TimeIncrement;
    *((_QWORD *)this + 29) = v16;
    *((_QWORD *)this + 30) = 0LL;
    *((_BYTE *)this + 58) = v15;
    if ( (v15 & 4) != 0 )
    {
      --*(_DWORD *)(*(_QWORD *)this + 44656LL);
      *((_BYTE *)this + 58) &= ~4u;
      v21 = KeQueryPerformanceCounter(0LL);
      BucketIdForAllocationSizePow2 = (unsigned int)GetBucketIdForAllocationSizePow2(
                                                      *(_QWORD *)(**(_QWORD **)this + 288LL),
                                                      v21.QuadPart,
                                                      v22,
                                                      v21.QuadPart - *((_QWORD *)this + 6));
      ++*(_DWORD *)(v24 + 4 * BucketIdForAllocationSizePow2 + 8);
      *(_QWORD *)(v24 + 8 * BucketIdForAllocationSizePow2 + 96) += v25;
      *(_QWORD *)(v24 + 8 * BucketIdForAllocationSizePow2 + 272) += v23 - PerformanceCounter.QuadPart;
      *(_BYTE *)(v24 + 976) = 1;
    }
    if ( g_IsInternalReleaseOrDbg )
    {
      v26 = (_QWORD *)WdLogNewEntry5_WdTrace(v16);
      v26[3] = this;
      v16 = *((_DWORD *)this + 15) & 7;
      v26[5] = 0LL;
      v26[4] = v16;
    }
    if ( (*((_BYTE *)this + 60) & 7) == 3 )
    {
      v16 = *(_QWORD *)(*((_QWORD *)this + 3) + 40LL);
      if ( (*(_DWORD *)(v16 + 424) & 4) != 0 )
      {
        v18 = **(_QWORD **)this + 208LL;
        VIDMM_COMMIT_TELEMETRY::Init((VIDMM_COMMIT_TELEMETRY *)v18, *(struct VIDMM_GLOBAL **)this, this, 0LL);
        VIDMM_COMMIT_TELEMETRY::LogDeviceInPenaltyBoxEvent(v19, this, 0);
        *(_QWORD *)(v18 + 8) = 0LL;
        *(_QWORD *)(v18 + 16) = 0LL;
        *(_QWORD *)v18 = 0LL;
        *(_BYTE *)(v18 + 24) = 0;
      }
    }
    *((_DWORD *)this + 15) &= 0xFFFFFFF8;
    if ( (byte_1C0076A42 & 0x40) != 0 )
    {
      McTemplateK0p_EtwWriteTransfer(v16, &EventVidMmResumeDevice, BucketIdForAllocationSizePow2, *((_QWORD *)this + 3));
    }
  }
  else
  {
    WdLogSingleEntry1(3LL, (__int64)this);
    *((_BYTE *)this + 58) &= ~2u;
  }
  return (unsigned int)v11;
}
