/*
 * XREFs of IdpQosSetPacerHandleOnInboundPkt @ 0x1C02694E4
 * Callers:
 *     IdpQosSetFlowOnInboundPkt @ 0x1C0269404 (IdpQosSetFlowOnInboundPkt.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall IdpQosSetPacerHandleOnInboundPkt(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  int v3; // eax
  __int64 v4; // rcx
  __int64 v5; // rax

  v2 = 0LL;
  v3 = NetioAssociateQoSFlowWithNbl(a2, a1);
  if ( v3 )
  {
    v5 = WfpReportSysErrorAsNtStatus(v4, (int)"NetioAssociateQoSFlowWithNbl", v3);
    v2 = v5;
    if ( v5 )
      WfpReportError(v5, (int)"IdpQosSetPacerHandleOnInboundPkt");
  }
  return v2;
}
