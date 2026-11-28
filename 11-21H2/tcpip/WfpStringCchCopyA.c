/*
 * XREFs of WfpStringCchCopyA @ 0x1C016EAEC
 * Callers:
 *     WfpAleFastUdpInspection @ 0x1C000CF70 (WfpAleFastUdpInspection.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C000DC60 (TlShimOptionalReauthorizeConnection.c)
 *     WfpAleAuthorizeAcceptComplete @ 0x1C000FE40 (WfpAleAuthorizeAcceptComplete.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0011C00 (InitializeEndpointContextFromParentContext.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C0024820 (InetInspectReceiveTcpDatagram.c)
 *     IppInspectLocalDatagramsOut @ 0x1C00327D0 (IppInspectLocalDatagramsOut.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C005D710 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleAuthorizeSend @ 0x1C0060110 (WfpAleAuthorizeSend.c)
 *     WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x1C0068A68 (WfpAlepFreeRemoteEndpointsForEndpointContext.c)
 *     WfpAleEndpointDeactivationHandler @ 0x1C00694A0 (WfpAleEndpointDeactivationHandler.c)
 *     WfpAleDeleteRemoteEndpointLru @ 0x1C006992C (WfpAleDeleteRemoteEndpointLru.c)
 *     UdpCloseEndpoint @ 0x1C0069CB8 (UdpCloseEndpoint.c)
 *     AleAcquireEndpointLockEx @ 0x1C006A7A8 (AleAcquireEndpointLockEx.c)
 *     TcpShutdownTcb @ 0x1C0074510 (TcpShutdownTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 *     WfpAlepEndpointCleanup @ 0x1C007DBB0 (WfpAlepEndpointCleanup.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1C0083C4C (WfpAleAuthorizeConnectComplete.c)
 *     WfpAleStreamLayerChanged @ 0x1C00A0498 (WfpAleStreamLayerChanged.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpReportSysErrorAsHResult @ 0x1C016EC6C (WfpReportSysErrorAsHResult.c)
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
