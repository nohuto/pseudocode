/*
 * XREFs of IppResetNeighbors
 * Callers:
 *     IpSetAllNeighborParameters
 * Callees:
 *     IppResetNeighborsUnderNSLock
 */

void __fastcall IppResetNeighbors(_QWORD *a1, __int64 a2)
{
  _QWORD *v2; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = a1 + 37;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(a1 + 37, &LockHandle);
  while ( *((_DWORD *)v2 + 2) )
  {
    ;
  }
  IppResetNeighborsUnderNSLock(a1, a2, 1);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
