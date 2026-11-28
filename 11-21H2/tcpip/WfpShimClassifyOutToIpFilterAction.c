/*
 * XREFs of WfpShimClassifyOutToIpFilterAction @ 0x1C00CE712
 * Callers:
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00CE732 (WfpTlShimInspectSendTcpDatagram.c)
 *     NlShimFwLayerDirectClassify @ 0x1C01523B0 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimInspectForwardDatagram @ 0x1C0152FD4 (WfpNlShimInspectForwardDatagram.c)
 *     WfpNlShimInspectvSwitchForwardDatagram @ 0x1C015353C (WfpNlShimInspectvSwitchForwardDatagram.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpShimClassifyOutToIpFilterAction(__int64 a1)
{
  if ( *(_DWORD *)a1 == 4097 )
    return (2 * (*(_BYTE *)(a1 + 28) & 1)) | 1u;
  else
    return 0LL;
}
