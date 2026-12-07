/*
 * XREFs of ?FullySuspend@VIDMM_DEVICE@@IEAAXXZ
 * Callers:
 *     ?Run@VIDMM_WORKER_THREAD@@QEAAXXZ
 *     ?SuspendAllDevices@VIDMM_PROCESS_ADAPTER_INFO@@QEAA_N_N@Z
 *     ?SuspendDevices@VIDMM_WORKER_THREAD@@AEAA_NPEAU_VIDMM_GLOBAL_ALLOC@@PEAVVIDMM_DEVICE@@AEBUVIDMM_PAGE_IN_POLICY_PER_COMBINATION@@W4VIDMM_BUDGET_PRIORITY_BAND@@W4_VIDMM_PLACEMENT_RESTRICTION@@PEAPEAV3@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?LogDeviceInPenaltyBoxEvent@VIDMM_COMMIT_TELEMETRY@@QEAAXPEAVVIDMM_DEVICE@@_N@Z
 *     ?MoveToPenaltyBoxBandNoLock@VIDMM_DEVICE@@IEAAXW4VIDMM_PENALTY_BOX_BAND@@@Z
 *     ?RecordVaPagingHistorySuspendResumeDevice@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PROCESS@@PEAVVIDMM_DEVICE@@E@Z
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?SuspendPagingQueues@VIDMM_DEVICE@@QEAAXXZ
 *     ?SuspendSchedulerDevice@VIDMM_DEVICE@@QEAAXXZ
 *     McTemplateK0pq_EtwWriteTransfer
 *     VidSchDeviceQueuesNotEmpty
 */

void __fastcall VIDMM_DEVICE::FullySuspend(VIDMM_GLOBAL **this)
{
  unsigned int v2; // esi
  unsigned int v3; // ebp
  __int64 v4; // rbx
  __int64 v5; // rcx
  unsigned __int64 *v6; // rcx
  __int64 TimeIncrement; // rcx
  __int64 v8; // r8
  ULONG64 v9; // rbx
  _QWORD *v10; // rax
  _BYTE v11[8]; // [rsp+30h] [rbp-28h] BYREF
  PULONG_PTR PushLock; // [rsp+38h] [rbp-20h]
  int v13; // [rsp+40h] [rbp-18h]

  VIDMM_GLOBAL::RecordVaPagingHistorySuspendResumeDevice(*this, this[1], (struct VIDMM_DEVICE *)this, 0);
  v2 = 4;
  v3 = *((_DWORD *)this + 15) & 7;
  if ( !v3 )
  {
    VIDMM_DEVICE::SuspendSchedulerDevice((VIDMM_DEVICE *)this);
  }
  VIDMM_DEVICE::SuspendPagingQueues((VIDMM_DEVICE *)this);
  this[30] = (VIDMM_GLOBAL *)qword_1C0076508;
  v4 = *(_QWORD *)*this;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v4 + 144), 0);
  *(_QWORD *)(v4 + 152) = KeGetCurrentThread();
  DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v11, (struct _KTHREAD **)*this + 5564, 0);
  DXGPUSHLOCK::AcquireExclusive(PushLock);
  v5 = (__int64)this[4];
  v13 = 2;
  if ( VidSchDeviceQueuesNotEmpty(v5) || *((_DWORD *)this + 18) )
  {
    v2 = 3;
  }
  VIDMM_DEVICE::MoveToPenaltyBoxBandNoLock((__int64)this, v2);
  v6 = (unsigned __int64 *)(*(_QWORD *)*this + 144LL);
  v6[1] = 0LL;
  ExReleasePushLockExclusiveEx(v6, 0);
  KeLeaveCriticalRegion();
  DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v11);
  if ( (*((_BYTE *)this + 58) & 4) != 0 )
  {
    --*((_DWORD *)*this + 11164);
    *((_BYTE *)this + 58) &= ~4u;
  }
  TimeIncrement = KeQueryTimeIncrement();
  v9 = qword_1C00764F8 + TimeIncrement * SharedUserData.TickCountQuad;
  this[28] = (VIDMM_GLOBAL *)v9;
  if ( g_IsInternalReleaseOrDbg )
  {
    v10 = (_QWORD *)WdLogNewEntry5_WdTrace(TimeIncrement);
    v10[4] = v3;
    TimeIncrement = v2;
    v10[5] = v2;
    v10[3] = this;
    v10[6] = v9;
  }
  if ( (byte_1C0076A42 & 0x40) != 0 )
  {
    McTemplateK0pq_EtwWriteTransfer(TimeIncrement, &EventVidMmSuspendDevice, v8, this[3], v2);
  }
  if ( (*(_DWORD *)(*((_QWORD *)this[3] + 5) + 424LL) & 4) != 0 )
  {
    VIDMM_COMMIT_TELEMETRY::LogDeviceInPenaltyBoxEvent(
      (VIDMM_COMMIT_TELEMETRY *)(*(_QWORD *)*this + 208LL),
      (struct VIDMM_DEVICE *)this,
      1);
  }
}
