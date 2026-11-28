/*
 * XREFs of WfpInitializeTimerManager @ 0x1C00C3714
 * Callers:
 *     WfpAleBfeWatchDogInitalize @ 0x1C00C2E58 (WfpAleBfeWatchDogInitalize.c)
 *     IPSecInitAllModules @ 0x1C02568A0 (IPSecInitAllModules.c)
 *     IdpMainInit @ 0x1C027D794 (IdpMainInit.c)
 * Callees:
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 *     WfpCreateFastRWLock @ 0x1C00C3C20 (WfpCreateFastRWLock.c)
 *     WfpSysTimerModuleInit @ 0x1C00C3F60 (WfpSysTimerModuleInit.c)
 *     memset @ 0x1C00D5140 (memset.c)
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
