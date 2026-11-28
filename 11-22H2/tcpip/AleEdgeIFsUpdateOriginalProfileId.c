/*
 * XREFs of AleEdgeIFsUpdateOriginalProfileId @ 0x1C0170360
 * Callers:
 *     InetInspectReceiveTcpDatagram @ 0x1C000C030 (InetInspectReceiveTcpDatagram.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C0022A40 (TlShimOptionalReauthorizeConnection.c)
 *     IppInspectLocalDatagramsOut @ 0x1C003DE10 (IppInspectLocalDatagramsOut.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0056DA0 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C00DE1C4 (WfpAleCanPermitTcpDatagramGroup.c)
 * Callees:
 *     AleReleaseEndpointLock @ 0x1C0059EEC (AleReleaseEndpointLock.c)
 *     AleAcquireEndpointLockEx @ 0x1C0059F38 (AleAcquireEndpointLockEx.c)
 */

char __fastcall AleEdgeIFsUpdateOriginalProfileId(__int64 a1, int a2)
{
  char result; // al
  bool v3; // zf
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  result = 0;
  v3 = (*(_BYTE *)(a1 + 328) & 1) == 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v3 )
  {
    AleAcquireEndpointLockEx((PKSPIN_LOCK)a1, &LockHandle, (__int64)"AleEdgeIFsUpdateOriginalProfileId");
    *(_DWORD *)(a1 + 332) = a2;
    AleReleaseEndpointLock(a1, &LockHandle);
    return 1;
  }
  return result;
}
