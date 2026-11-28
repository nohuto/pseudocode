/*
 * XREFs of ProcessIPsecNattTransportLayerReclassifyOutbound @ 0x1C015B4B0
 * Callers:
 *     ProcessOutboundTransportLayerClassify @ 0x1C00B71D0 (ProcessOutboundTransportLayerClassify.c)
 * Callees:
 *     WfpReportStatus @ 0x1C00D2358 (WfpReportStatus.c)
 *     IPsecGetNattWireRemotePortOutbound @ 0x1C01A81B8 (IPsecGetNattWireRemotePortOutbound.c)
 */

__int64 __fastcall ProcessIPsecNattTransportLayerReclassifyOutbound(
        unsigned __int16 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7)
{
  __int64 v11; // r10
  __int64 v12; // rcx
  __int16 NattWireRemotePortOutbound; // ax
  __int64 v14; // rcx
  int v15; // eax
  unsigned int v16; // ebx

  if ( a1 == 16 )
  {
    v11 = *(_QWORD *)(a2 + 8);
    *(_DWORD *)(v11 + 160) = 3;
    *(_DWORD *)(v11 + 168) = a6;
  }
  else
  {
    v12 = *(_QWORD *)(a2 + 8);
    *(_DWORD *)(v12 + 160) = 3;
    *(_DWORD *)(v12 + 168) = a6;
  }
  NattWireRemotePortOutbound = IPsecGetNattWireRemotePortOutbound(a5);
  v14 = *(_QWORD *)(a2 + 8);
  *(_WORD *)(v14 + 88) = __ROR2__(NattWireRemotePortOutbound, 8);
  *(_DWORD *)(v14 + 80) = 2;
  v15 = KfdClassify(a1, a2, a3, a4, 0LL, a7);
  v16 = v15;
  if ( v15 < 0 )
    WfpReportStatus(v15, (int)"ProcessIPsecNattTransportLayerReclassifyOutbound", 4883);
  return v16;
}
