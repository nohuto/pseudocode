/*
 * XREFs of WfpCleanupTimerManager @ 0x1C00D0240
 * Callers:
 *     WfpAleBfeWatchDogShutdown @ 0x1C00D0140 (WfpAleBfeWatchDogShutdown.c)
 *     IdpMainShutdown @ 0x1C0252EA4 (IdpMainShutdown.c)
 *     IPSecUnInitAllModules @ 0x1C025C040 (IPSecUnInitAllModules.c)
 * Callees:
 *     WfpSysTimerModuleShutdown @ 0x1C00D027C (WfpSysTimerModuleShutdown.c)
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
