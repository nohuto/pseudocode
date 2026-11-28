/*
 * XREFs of IdpSkipIntermediateIPHdrs @ 0x1C0272808
 * Callers:
 *     IdpProcessInboundPacket @ 0x1C0274700 (IdpProcessInboundPacket.c)
 *     IdpProcessOutboundPacket @ 0x1C02749B4 (IdpProcessOutboundPacket.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 *     IppInspectSkipNetworkLayerHeaders @ 0x1C0188980 (IppInspectSkipNetworkLayerHeaders.c)
 */

__int64 __fastcall IdpSkipIntermediateIPHdrs(struct _NET_BUFFER *a1, _DWORD *a2, __int64 a3)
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
    v7 = WfpReportSysErrorAsNtStatus(v6, (int)"IppInspectSkipNetworkLayerHeaders", v5);
    v3 = v7;
    if ( v7 )
      WfpReportError(v7, (int)"IdpSkipIntermediateIPHdrs");
  }
  else
  {
    *a2 = v9;
  }
  return v3;
}
