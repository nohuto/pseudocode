/*
 * XREFs of WfpInitializeTimerManager @ 0x1C00C2DE4
 * Callers:
 *     WfpAleBfeWatchDogInitalize @ 0x1C00C2528 (WfpAleBfeWatchDogInitalize.c)
 *     IPSecInitAllModules @ 0x1C02558A0 (IPSecInitAllModules.c)
 *     IdpMainInit @ 0x1C027C794 (IdpMainInit.c)
 * Callees:
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 *     WfpCreateFastRWLock @ 0x1C00C32F0 (WfpCreateFastRWLock.c)
 *     WfpSysTimerModuleInit @ 0x1C00C3630 (WfpSysTimerModuleInit.c)
 *     memset @ 0x1C00D4400 (memset.c)
 */

__int64 __fastcall WfpInitializeTimerManager(PVOID Object, PNDIS_RW_LOCK_EX *a2)
{
  __int64 FastRWLock; // rbx

  memset(a2, 0, 0x100uLL);
  FastRWLock = WfpCreateFastRWLock(a2);
  if ( FastRWLock || (*((_DWORD *)a2 + 2) = 1, (FastRWLock = WfpSysTimerModuleInit(Object, a2 + 8)) != 0) )
  {
    NdisFreeRWLock(*a2);
    *a2 = 0LL;
    *((_DWORD *)a2 + 2) = 0;
    WfpReportError(FastRWLock, (int)"WfpInitializeTimerManager");
  }
  return FastRWLock;
}
