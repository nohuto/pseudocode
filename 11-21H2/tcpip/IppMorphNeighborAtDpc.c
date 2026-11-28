/*
 * XREFs of IppMorphNeighborAtDpc @ 0x1C00A6D84
 * Callers:
 *     IppDeleteBroadcastAddressForRoute @ 0x1C00910A0 (IppDeleteBroadcastAddressForRoute.c)
 *     IppCreateBroadcastAddressForRoute @ 0x1C00A6C28 (IppCreateBroadcastAddressForRoute.c)
 * Callees:
 *     IppFindNeighborUnderNSLock @ 0x1C0003C5C (IppFindNeighborUnderNSLock.c)
 *     IppDereferenceNeighbor @ 0x1C00684CC (IppDereferenceNeighbor.c)
 *     IppResetNeighborUnderLock @ 0x1C009D32C (IppResetNeighborUnderLock.c)
 */

void __fastcall IppMorphNeighborAtDpc(KSPIN_LOCK *a1, const void *a2, int a3)
{
  KSPIN_LOCK *v3; // rbx
  _LIST_ENTRY **NeighborUnderNSLock; // rax
  __int64 v8; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = a1 + 37;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel(a1 + 37, &LockHandle);
  while ( *((_DWORD *)v3 + 2) )
    ;
  NeighborUnderNSLock = IppFindNeighborUnderNSLock((__int64)a1, 0LL, a2);
  v8 = (__int64)NeighborUnderNSLock;
  if ( NeighborUnderNSLock && *((_DWORD *)NeighborUnderNSLock + 9) != a3 )
  {
    *((_DWORD *)NeighborUnderNSLock + 9) = a3;
    IppDereferenceNeighbor((__int64)NeighborUnderNSLock);
    IppResetNeighborUnderLock(v8, 0, 0);
    _InterlockedIncrement((volatile signed __int32 *)(*a1 + 20));
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
