/*
 * XREFs of WfpAleGetAndWriteLockPartition @ 0x1C016A344
 * Callers:
 *     WfpAleActivatePendedEndpoint @ 0x1C016A070 (WfpAleActivatePendedEndpoint.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C016A188 (WfpAleCloseRemoteEndpointConnection.c)
 *     WfpAleDeletePendedRemoteEndpoint @ 0x1C016A2A8 (WfpAleDeletePendedRemoteEndpoint.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0057280 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0069630 (WfpAcquireFastWriteLock.c)
 */

__int64 __fastcall WfpAleGetAndWriteLockPartition(int a1, struct _LOCK_STATE_EX *a2)
{
  struct _LOCK_STATE_EX *v4; // rbp
  int v5; // ebx
  __int64 v6; // rcx
  unsigned int v7; // edi
  unsigned __int64 v8; // rsi

  v4 = a2;
  v5 = *(_DWORD *)(pRemoteEndpointTable + 8);
  v6 = pRemoteEndpointTable + 64;
  v7 = v5 & a1;
  while ( 1 )
  {
    v8 = (unsigned __int64)v7 << 7;
    WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)(v8 + v6), a2);
    if ( v5 == *(_DWORD *)(pRemoteEndpointTable + 8) )
      break;
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)(v8 + pRemoteEndpointTable + 64), v4);
    a2 = v4;
    v5 = *(_DWORD *)(pRemoteEndpointTable + 8);
    v7 = a1 & v5;
    v6 = pRemoteEndpointTable + 64;
  }
  return v7;
}
