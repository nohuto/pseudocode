/*
 * XREFs of TlShimPurgeLayerCache @ 0x1C00BCA78
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C001FFA0 (WfpProcessInTransportStackIndication.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0057530 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C005CD00 (WfpProcessOutTransportStackIndication.c)
 *     WfpAlepEndpointCleanup @ 0x1C007D750 (WfpAlepEndpointCleanup.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C0083480 (WfpAleFreeRemoteEndpoint.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00AF8F8 (WfpTlShimInspectSendTcpDatagram.c)
 *     TlShimPurgeAllLayerCache @ 0x1C015E3A8 (TlShimPurgeAllLayerCache.c)
 * Callees:
 *     TlShimpPurgeLayerCache @ 0x1C00BCB00 (TlShimpPurgeLayerCache.c)
 *     TlShimReleaseLayerCache @ 0x1C00BCB54 (TlShimReleaseLayerCache.c)
 */

void __fastcall TlShimPurgeLayerCache(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+58h] [rbp+10h] BYREF

  v5 = a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  while ( *(_DWORD *)(a1 + 8) )
    ;
  v3 = v5;
  if ( *(_BYTE *)(v5 + 56) )
  {
    v3 = 0LL;
    v5 = 0LL;
  }
  else
  {
    TlShimpPurgeLayerCache(a1);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v3 )
    TlShimReleaseLayerCache(&v5);
}
