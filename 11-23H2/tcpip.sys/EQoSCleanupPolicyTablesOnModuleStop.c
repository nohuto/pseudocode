/*
 * XREFs of EQoSCleanupPolicyTablesOnModuleStop
 * Callers:
 *     EQoSStopModules
 * Callees:
 *     EQoSCleanupPolicyTable
 *     EQoSpReportUrlApplicationCollision
 */

void __fastcall EQoSCleanupPolicyTablesOnModuleStop(__int64 a1)
{
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  __int64 v2; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  EQoSpReportUrlApplicationCollision(a1);
  KeAcquireInStackQueuedSpinLock(&EQoSPolicyTableListLock, &LockHandle);
  while ( dword_1C021EEE8 )
  {
    ;
  }
  while ( EQoSPolicyTableList != &EQoSPolicyTableList )
  {
    EQoSCleanupPolicyTable(EQoSPolicyTableList, &v2);
  }
  _InterlockedExchangeAdd(&EQoSpPolicyCount, HIDWORD(v2));
  _InterlockedExchangeAdd(&EQoSpPolicyWithMinBwCount, v2);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
