/*
 * XREFs of EQoSCleanupPolicyTablesOnModuleStop
 * Callers:
 *     EQoSStopModules
 * Callees:
 *     EQoSCleanupPolicyTable
 *     EQoSpReportUrlApplicationCollision
 */

void EQoSCleanupPolicyTablesOnModuleStop()
{
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  __int64 v1; // [rsp+50h] [rbp+8h] BYREF

  v1 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  EQoSpReportUrlApplicationCollision();
  KeAcquireInStackQueuedSpinLock(&EQoSPolicyTableListLock, &LockHandle);
  while ( dword_1C021EEE8 )
  {
    ;
  }
  while ( EQoSPolicyTableList != &EQoSPolicyTableList )
  {
    EQoSCleanupPolicyTable(EQoSPolicyTableList, &v1);
  }
  _InterlockedExchangeAdd(&EQoSpPolicyCount, HIDWORD(v1));
  _InterlockedExchangeAdd(&EQoSpPolicyWithMinBwCount, v1);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
