/*
 * XREFs of CleanupFilterData @ 0x1C00CA400
 * Callers:
 *     TcpipEtwCallback @ 0x1C00CA27C (TcpipEtwCallback.c)
 * Callees:
 *     <none>
 */

void CleanupFilterData()
{
  PVOID v0; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&FilterLock, &LockHandle);
  while ( dword_1C02216B8 )
    ;
  v0 = StoredRules;
  StoredRules = 0LL;
  TcpipTraceFiltersExist = 0;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v0 )
    ExFreePoolWithTag(v0, 0x54466354u);
}
