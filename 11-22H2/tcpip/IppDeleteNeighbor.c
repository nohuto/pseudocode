/*
 * XREFs of IppDeleteNeighbor @ 0x1C01807A0
 * Callers:
 *     IppFreePacket @ 0x1C0042FE0 (IppFreePacket.c)
 *     IppNeighborSetTimeout @ 0x1C0078238 (IppNeighborSetTimeout.c)
 *     IppResetNeighborUnderLock @ 0x1C0095758 (IppResetNeighborUnderLock.c)
 *     IppFlushNeighborSet @ 0x1C0180B10 (IppFlushNeighborSet.c)
 * Callees:
 *     IppNotifyNeighborChange @ 0x1C0017B3C (IppNotifyNeighborChange.c)
 *     IppDereferenceNeighbor @ 0x1C004DD18 (IppDereferenceNeighbor.c)
 *     IppInspectNeighborDiscoveryComplete @ 0x1C00DD6C2 (IppInspectNeighborDiscoveryComplete.c)
 */

__int64 __fastcall IppDeleteNeighbor(__int64 a1, char a2)
{
  __int64 v2; // rdi
  bool v3; // zf
  __int64 v6; // rsi
  __int64 v7; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v3 = (*(_BYTE *)(a1 + 69) & 0x10) == 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v3 )
  {
    IppInspectNeighborDiscoveryComplete(a1, 0);
    *(_BYTE *)(a1 + 69) &= ~0x10u;
  }
  if ( !a2 )
  {
    v6 = *(_QWORD *)(v2 + 344);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v6, &LockHandle);
    while ( *(_DWORD *)(v6 + 8) )
      ;
  }
  v7 = *(_QWORD *)(v2 + 344);
  --*(_DWORD *)(v2 + 312);
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v7 + 16), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40), 0LL);
  if ( !a2 )
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  IppNotifyNeighborChange(a1, 2, 0LL, 1u);
  *(_BYTE *)(a1 + 69) &= ~8u;
  return IppDereferenceNeighbor(a1);
}
