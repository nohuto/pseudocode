/*
 * XREFs of IppFindOrCreateNeighborAtDpc
 * Callers:
 *     IpGetAllResolveNeighborParameters
 *     IppFindNextHopAtDpc
 *     IppFindOrCreateNeighborWithoutTypeAtDpc
 * Callees:
 *     IppCreateAndInitializeNeighbor
 *     IppFindNeighborUnderNSLock
 */

__int64 __fastcall IppFindOrCreateNeighborAtDpc(__int64 a1, _LIST_ENTRY *a2, const void *a3, int a4)
{
  __int64 v4; // rbx
  __int64 NeighborUnderNSLock; // rbx
  int v11; // r9d
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v4 = a1 + 296;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 296), &LockHandle);
  while ( *(_DWORD *)(v4 + 8) )
  {
    ;
  }
  NeighborUnderNSLock = (__int64)IppFindNeighborUnderNSLock(a1, a2, a3);
  if ( !NeighborUnderNSLock )
  {
    v11 = 1;
    if ( a4 != 2 )
    {
      v11 = a4;
    }
    NeighborUnderNSLock = IppCreateAndInitializeNeighbor(a1, (__int64)a2, a3, v11);
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return NeighborUnderNSLock;
}
