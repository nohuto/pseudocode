/*
 * XREFs of WfpStringCchCopyA @ 0x1C017C200
 * Callers:
 *     InetInspectReceiveTcpDatagram @ 0x1C000C030 (InetInspectReceiveTcpDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 *     TcpShutdownTcb @ 0x1C0011580 (TcpShutdownTcb.c)
 *     WfpAleEndpointDeactivationHandler @ 0x1C0014310 (WfpAleEndpointDeactivationHandler.c)
 *     WfpAleFastUdpInspection @ 0x1C001DE60 (WfpAleFastUdpInspection.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C0022A40 (TlShimOptionalReauthorizeConnection.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1C0026618 (WfpAleAuthorizeConnectComplete.c)
 *     IppInspectLocalDatagramsOut @ 0x1C003DE10 (IppInspectLocalDatagramsOut.c)
 *     WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x1C004D8B4 (WfpAlepFreeRemoteEndpointsForEndpointContext.c)
 *     LruCleanupDpcRoutine @ 0x1C004E090 (LruCleanupDpcRoutine.c)
 *     UdpCloseEndpoint @ 0x1C004EF88 (UdpCloseEndpoint.c)
 *     WfpAleAuthorizeSend @ 0x1C00507AC (WfpAleAuthorizeSend.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0051F08 (WfpAleInsertRemoteEndpoint.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0056DA0 (WfpTlShimInspectRecvTcpDatagram.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0059160 (InitializeEndpointContextFromParentContext.c)
 *     AleAcquireEndpointLockEx @ 0x1C0059F38 (AleAcquireEndpointLockEx.c)
 *     WfpAlepEndpointCleanup @ 0x1C007CDB0 (WfpAlepEndpointCleanup.c)
 *     WfpAleStreamLayerChanged @ 0x1C0097F64 (WfpAleStreamLayerChanged.c)
 *     WfpAleAuthorizeAcceptComplete @ 0x1C00A5348 (WfpAleAuthorizeAcceptComplete.c)
 * Callees:
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 *     WfpReportSysErrorAsHResult @ 0x1C017C494 (WfpReportSysErrorAsHResult.c)
 */

__int64 __fastcall WfpStringCchCopyA(__int64 a1, unsigned __int64 a2, _BYTE *a3)
{
  __int64 v3; // rbx
  __int64 v4; // r8
  unsigned __int64 v5; // r9
  char v6; // al
  _BYTE *v7; // rax
  __int64 v8; // rax

  v3 = 0LL;
  if ( a2 > 0x7FFFFFFF )
  {
    *a3 = 0;
    v4 = a2 > 0x7FFFFFFF ? 0x80070057 : 0;
LABEL_10:
    v8 = WfpReportSysErrorAsHResult(a1, "StringCchCopyA", v4);
    v3 = v8;
    if ( v8 )
      WfpReportError(v8, (int)"WfpStringCchCopyA");
    return v3;
  }
  v5 = 2147483646 - a2;
  a1 -= (__int64)a3;
  do
  {
    if ( !(v5 + a2) )
      break;
    v6 = a3[a1];
    if ( !v6 )
      break;
    *a3++ = v6;
    --a2;
  }
  while ( a2 );
  v7 = a3 - 1;
  if ( a2 )
    v7 = a3;
  *v7 = 0;
  v4 = a2 == 0 ? 0x8007007A : 0;
  if ( !a2 )
    goto LABEL_10;
  return v3;
}
