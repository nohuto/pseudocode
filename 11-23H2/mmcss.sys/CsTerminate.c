/*
 * XREFs of CsTerminate
 * Callers:
 *     CiDriverUnload
 *     DriverEntry
 * Callees:
 *     CiFreeMemory
 *     CiNdisCleanupThrottle
 *     CiSchedulerTerminate
 *     WppCleanupKm
 */

void CsTerminate()
{
  __int64 v0; // rbx
  __int64 v1; // rax

  if ( CiThreadCallbackRegistered )
  {
    PsRemoveCreateThreadNotifyRoutine((PCREATE_THREAD_NOTIFY_ROUTINE)CiThreadNotification);
    CiThreadCallbackRegistered = 0;
  }
  CiSchedulerTerminate();
  if ( CiKernelExtensionRegistration )
  {
    ExUnregisterExtension();
  }
  while ( 1 )
  {
    v0 = CiTaskListHead;
    if ( (_QWORD *)CiTaskListHead == &CiTaskListHead )
    {
      break;
    }
    if ( *(_QWORD **)(CiTaskListHead + 8LL) != &CiTaskListHead
      || (v1 = *(_QWORD *)CiTaskListHead, *(_QWORD *)(*(_QWORD *)CiTaskListHead + 8LL) != CiTaskListHead) )
    {
      __fastfail(3u);
    }
    CiTaskListHead = *(_QWORD *)CiTaskListHead;
    *(_QWORD *)(v1 + 8) = &CiTaskListHead;
    CiFreeMemory(*(void **)(v0 + 16));
    CiFreeMemory((void *)(v0 - 8));
  }
  if ( CiLastIdleStats )
  {
    CiFreeMemory((void *)CiLastIdleStats);
    CiLastIdleStats = 0LL;
  }
  CiNdisCleanupThrottle();
  if ( CiLoggerContext )
  {
    EtwUnregister(CiLoggerContext);
    CiLoggerContext = 0LL;
  }
  WppCleanupKm();
}
