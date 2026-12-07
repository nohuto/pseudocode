/*
 * XREFs of ?PartiallySuspend@VIDMM_DEVICE@@IEAAXXZ
 * Callers:
 *     ?Defragment@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_SEGMENT@@@Z
 *     ?FaultAllDemotableAllocations@VIDMM_DEVICE@@QEAAXPEAV1@IW4_VIDMM_PLACEMENT_RESTRICTION@@IPEAIPEA_KPEA_N@Z
 *     ?SuspendAccessToAllocation@VIDMM_WORKER_THREAD@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?SuspendDevices@VIDMM_WORKER_THREAD@@AEAA_NPEAU_VIDMM_GLOBAL_ALLOC@@PEAVVIDMM_DEVICE@@AEBUVIDMM_PAGE_IN_POLICY_PER_COMBINATION@@W4VIDMM_BUDGET_PRIORITY_BAND@@W4_VIDMM_PLACEMENT_RESTRICTION@@PEAPEAV3@@Z
 *     ?SuspendPurgeForVPRGrow@VIDMM_MEMORY_SEGMENT@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 * Callees:
 *     ?MoveToPenaltyBoxBand@VIDMM_DEVICE@@IEAAXW4VIDMM_PENALTY_BOX_BAND@@@Z
 *     ?RecordVaPagingHistorySuspendResumeDevice@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PROCESS@@PEAVVIDMM_DEVICE@@E@Z
 *     ?SuspendSchedulerDevice@VIDMM_DEVICE@@QEAAXXZ
 *     McTemplateK0pq_EtwWriteTransfer
 */

void __fastcall VIDMM_DEVICE::PartiallySuspend(VIDMM_GLOBAL **this)
{
  unsigned int v2; // esi
  __int64 v3; // r8
  __int64 v4; // rcx
  __int64 v5; // rax
  _QWORD *v6; // rax
  int v7; // [rsp+20h] [rbp-18h]

  VIDMM_GLOBAL::RecordVaPagingHistorySuspendResumeDevice(*this, this[1], (struct VIDMM_DEVICE *)this, 0);
  v2 = *((_DWORD *)this + 15) & 7;
  VIDMM_DEVICE::SuspendSchedulerDevice((VIDMM_DEVICE *)this);
  this[30] = (VIDMM_GLOBAL *)((char *)this[29] - SharedUserData.TickCountQuad * KeQueryTimeIncrement());
  VIDMM_DEVICE::MoveToPenaltyBoxBand((__int64)this, 1);
  v4 = *(_QWORD *)*this;
  v5 = *(_QWORD *)(v4 + 16);
  if ( v5 && (*(_DWORD *)(v5 + 60) & 7) != 0 )
  {
    *((_BYTE *)this + 58) |= 0x10u;
  }
  if ( g_IsInternalReleaseOrDbg )
  {
    v6 = (_QWORD *)WdLogNewEntry5_WdTrace(v4);
    v4 = v2;
    v6[3] = this;
    v6[4] = v2;
    v6[5] = 1LL;
  }
  if ( (byte_1C0076A42 & 0x40) != 0 )
  {
    v7 = 1;
    McTemplateK0pq_EtwWriteTransfer(v4, &EventVidMmSuspendDevice, v3, this[3], v7);
  }
}
