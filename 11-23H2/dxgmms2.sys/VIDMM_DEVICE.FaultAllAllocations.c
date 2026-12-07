/*
 * XREFs of ?FaultAllAllocations@VIDMM_DEVICE@@QEAAXXZ
 * Callers:
 *     ?Defragment@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_SEGMENT@@@Z
 *     ?ProcessDeferredCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_DEFERRED_COMMAND@@PEA_N_N_KPEAU_VIDSCH_SYNC_OBJECT@@2PEAPEAUVIDMM_ALLOC@@@Z
 *     ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?SuspendAllDevices@VIDMM_PROCESS_ADAPTER_INFO@@QEAA_N_N@Z
 *     ?SuspendDevices@VIDMM_WORKER_THREAD@@AEAA_NPEAU_VIDMM_GLOBAL_ALLOC@@PEAVVIDMM_DEVICE@@AEBUVIDMM_PAGE_IN_POLICY_PER_COMBINATION@@W4VIDMM_BUDGET_PRIORITY_BAND@@W4_VIDMM_PLACEMENT_RESTRICTION@@PEAPEAV3@@Z
 *     ?SuspendPurgeForVPRGrow@VIDMM_MEMORY_SEGMENT@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?Yield@VIDMM_DEVICE@@QEAAXPEAV1@@Z
 * Callees:
 *     ?FaultOneAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 */

void __fastcall VIDMM_DEVICE::FaultAllAllocations(VIDMM_DEVICE *this)
{
  unsigned int v1; // ebx
  _QWORD **v3; // r14
  _QWORD *v4; // rsi
  VIDMM_DEVICE **v5; // rdx

  v1 = 0;
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = this;
  }
  if ( *((_DWORD *)this + 16) )
  {
    do
    {
      v3 = (_QWORD **)(56LL * v1 + *((_QWORD *)this + 5) + 32LL);
      v4 = *v3;
      while ( v4 != v3 )
      {
        v5 = (VIDMM_DEVICE **)(v4 - 7);
        v4 = (_QWORD *)*v4;
        if ( (*(_DWORD *)(*(_QWORD *)*v5 + 68LL) & 0x100) == 0 )
        {
          VIDMM_GLOBAL::FaultOneAllocation(*(VIDMM_GLOBAL **)this, v5);
        }
      }
      ++v1;
    }
    while ( v1 < *((_DWORD *)this + 16) );
  }
}
