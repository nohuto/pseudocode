/*
 * XREFs of CleanupFilterData
 * Callers:
 *     TcpipEtwCallback
 * Callees:
 *     <none>
 */

void CleanupFilterData()
{
  PVOID v0; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&FilterLock, &LockHandle);
  while ( dword_1C0222678 )
  {
    ;
  }
  v0 = StoredRules;
  StoredRules = 0LL;
  TcpipTraceFiltersExist = 0;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v0 )
  {
    ExFreePoolWithTag(v0, 'TFcT');
  }
}
