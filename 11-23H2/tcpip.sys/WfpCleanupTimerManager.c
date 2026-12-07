/*
 * XREFs of WfpCleanupTimerManager
 * Callers:
 *     IdpMainShutdown
 *     IPSecUnInitAllModules
 *     WfpAleBfeWatchDogShutdown
 * Callees:
 *     WfpSysTimerModuleShutdown
 */

void __fastcall WfpCleanupTimerManager(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 8) )
  {
    *(_DWORD *)(a1 + 8) = 0;
    WfpSysTimerModuleShutdown((PNPAGED_LOOKASIDE_LIST)(a1 + 64));
    NdisFreeRWLock(*(PNDIS_RW_LOCK_EX *)a1);
    *(_QWORD *)a1 = 0LL;
  }
}
