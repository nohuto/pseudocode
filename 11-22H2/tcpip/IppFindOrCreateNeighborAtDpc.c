/*
 * XREFs of IppFindOrCreateNeighborAtDpc @ 0x1C00186F8
 * Callers:
 *     IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1C0018644 (IppFindOrCreateNeighborWithoutTypeAtDpc.c)
 *     IppFindNextHopAtDpc @ 0x1C0043AF0 (IppFindNextHopAtDpc.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C0095530 (IpGetAllResolveNeighborParameters.c)
 * Callees:
 *     IppCreateAndInitializeNeighbor @ 0x1C0016DB4 (IppCreateAndInitializeNeighbor.c)
 *     IppFindNeighborUnderNSLock @ 0x1C00187BC (IppFindNeighborUnderNSLock.c)
 */

__int64 __fastcall IppFindOrCreateNeighborAtDpc(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v4; // rbx
  __int64 NeighborUnderNSLock; // rbx
  unsigned int v11; // r9d
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v4 = a1 + 296;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 296), &LockHandle);
  while ( *(_DWORD *)(v4 + 8) )
    ;
  NeighborUnderNSLock = IppFindNeighborUnderNSLock(a1, a2, a3);
  if ( !NeighborUnderNSLock )
  {
    v11 = 1;
    if ( a4 != 2 )
      v11 = a4;
    NeighborUnderNSLock = IppCreateAndInitializeNeighbor(a1, a2, a3, v11);
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return NeighborUnderNSLock;
}
