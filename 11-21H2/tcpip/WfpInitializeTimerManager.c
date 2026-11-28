/*
 * XREFs of WfpInitializeTimerManager @ 0x1C00BAA34
 * Callers:
 *     WfpAleBfeWatchDogInitalize @ 0x1C00BA4DC (WfpAleBfeWatchDogInitalize.c)
 *     IPSecInitAllModules @ 0x1C024BD98 (IPSecInitAllModules.c)
 *     IdpMainInit @ 0x1C0271768 (IdpMainInit.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpSysTimerModuleInit @ 0x1C00BAAA8 (WfpSysTimerModuleInit.c)
 *     WfpCreateFastRWLock @ 0x1C00BB23C (WfpCreateFastRWLock.c)
 *     memset @ 0x1C00C9500 (memset.c)
 */

__int64 __fastcall WfpInitializeTimerManager(PVOID Object, PNDIS_RW_LOCK_EX *a2)
{
  __int64 FastRWLock; // rdi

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
