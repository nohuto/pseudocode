/*
 * XREFs of IdpSkipIntermediateIPHdrs
 * Callers:
 *     IdpProcessInboundPacket
 *     IdpProcessOutboundPacket
 * Callees:
 *     IppInspectSkipNetworkLayerHeaders
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IdpSkipIntermediateIPHdrs(_NET_BUFFER *a1, _DWORD *a2, __int64 a3)
{
  __int64 v3; // rbx
  int v5; // eax
  __int64 v6; // rcx
  __int64 v7; // rax
  unsigned __int8 v9; // [rsp+60h] [rbp+18h] BYREF

  v3 = 0LL;
  LOBYTE(a3) = 1;
  v9 = 0;
  v5 = IppInspectSkipNetworkLayerHeaders(41, a1, a3, 0, 0LL, 0LL, &v9, 0LL);
  if ( v5 )
  {
    v7 = WfpReportSysErrorAsNtStatus(v6, "IppInspectSkipNetworkLayerHeaders", v5);
    v3 = v7;
    if ( v7 )
    {
      WfpReportError(v7, "IdpSkipIntermediateIPHdrs");
    }
  }
  else
  {
    *a2 = v9;
  }
  return v3;
}
