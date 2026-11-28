/*
 * XREFs of ProcessIPsecNattTransportLayerReclassifyInbound @ 0x1C015A80C
 * Callers:
 *     ProcessInboundTransportLayerClassify @ 0x1C00B6E58 (ProcessInboundTransportLayerClassify.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005C540 (IpSecGetSecurityContext.c)
 *     WfpReportStatus @ 0x1C00D1A28 (WfpReportStatus.c)
 *     IPSecGetNsConnEntryFromInboundContext @ 0x1C02566A2 (IPSecGetNsConnEntryFromInboundContext.c)
 *     IPSecGetRemoteWirePortFromNsConnEntry @ 0x1C02638C4 (IPSecGetRemoteWirePortFromNsConnEntry.c)
 */

__int64 __fastcall ProcessIPsecNattTransportLayerReclassifyInbound(
        unsigned __int16 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6)
{
  __int64 v10; // r10
  __int64 v11; // rcx
  __int64 SecurityContext; // rax
  __int64 NsConnEntryFromInboundContext; // rax
  __int16 RemoteWirePortFromNsConnEntry; // ax
  __int64 v15; // rcx
  int v16; // eax
  unsigned int v17; // ebx

  if ( a1 == 12 )
  {
    v10 = *(_QWORD *)(a2 + 8);
    *(_DWORD *)(v10 + 144) = 3;
    *(_DWORD *)(v10 + 152) = a5;
  }
  else
  {
    v11 = *(_QWORD *)(a2 + 8);
    *(_DWORD *)(v11 + 144) = 3;
    *(_DWORD *)(v11 + 152) = a5;
  }
  SecurityContext = IpSecGetSecurityContext(a4);
  NsConnEntryFromInboundContext = IPSecGetNsConnEntryFromInboundContext(SecurityContext);
  RemoteWirePortFromNsConnEntry = IPSecGetRemoteWirePortFromNsConnEntry(NsConnEntryFromInboundContext);
  v15 = *(_QWORD *)(a2 + 8);
  *(_WORD *)(v15 + 88) = __ROR2__(RemoteWirePortFromNsConnEntry, 8);
  *(_DWORD *)(v15 + 80) = 2;
  v16 = KfdClassify(a1, a2, a3, a4, 0LL, a6);
  v17 = v16;
  if ( v16 < 0 )
    WfpReportStatus(v16, (int)"ProcessIPsecNattTransportLayerReclassifyInbound", 4938);
  return v17;
}
