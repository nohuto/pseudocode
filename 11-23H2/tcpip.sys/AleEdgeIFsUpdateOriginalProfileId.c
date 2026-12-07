/*
 * XREFs of AleEdgeIFsUpdateOriginalProfileId
 * Callers:
 *     InetInspectReceiveTcpDatagram
 *     IppInspectLocalDatagramsOut
 *     TlShimOptionalReauthorizeConnection
 *     WfpAleCanPermitTcpDatagramGroup
 *     WfpTlShimInspectRecvTcpDatagram
 * Callees:
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 */

char __fastcall AleEdgeIFsUpdateOriginalProfileId(__int64 a1, int a2)
{
  char result; // al
  bool v3; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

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
