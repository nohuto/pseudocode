/*
 * XREFs of WfpStringCchCopyA
 * Callers:
 *     AleAcquireEndpointLockEx
 *     InetInspectReceiveTcpDatagram
 *     InitializeEndpointContextFromParentContext
 *     IppInspectLocalDatagramsOut
 *     LruCleanupDpcRoutine
 *     TcpShutdownTcb
 *     TcpTcbCarefulDatagram
 *     TlShimOptionalReauthorizeConnection
 *     UdpCloseEndpoint
 *     WfpAleAuthorizeAcceptComplete
 *     WfpAleAuthorizeConnectComplete
 *     WfpAleAuthorizeSend
 *     WfpAleEndpointDeactivationHandler
 *     WfpAleFastUdpInspection
 *     WfpAleInsertRemoteEndpoint
 *     WfpAlepEndpointCleanup
 *     WfpAlepFreeRemoteEndpointsForEndpointContext
 *     WfpAleStreamLayerChanged
 *     WfpTlShimInspectRecvTcpDatagram
 * Callees:
 *     WfpReportError
 *     WfpReportSysErrorAsHResult
 */

__int64 __fastcall WfpStringCchCopyA(__int64 a1, unsigned __int64 a2, _BYTE *a3)
{
  __int64 v3; // rbx
  int v4; // r8d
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
    {
      WfpReportError(v8, "WfpStringCchCopyA");
    }
    return v3;
  }
  v5 = 2147483646 - a2;
  a1 -= (__int64)a3;
  do
  {
    if ( !(v5 + a2) )
    {
      break;
    }
    v6 = a3[a1];
    if ( !v6 )
    {
      break;
    }
    *a3++ = v6;
    --a2;
  }
  while ( a2 );
  v7 = a3 - 1;
  if ( a2 )
  {
    v7 = a3;
  }
  *v7 = 0;
  v4 = a2 == 0 ? 0x8007007A : 0;
  if ( !a2 )
  {
    goto LABEL_10;
  }
  return v3;
}
