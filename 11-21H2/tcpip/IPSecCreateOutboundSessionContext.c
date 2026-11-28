/*
 * XREFs of IPSecCreateOutboundSessionContext @ 0x1C025DED0
 * Callers:
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C019C1EC (IPSecSetupTunnelSendInjectionContext.c)
 *     IPsecPacketStateCloneOutbound @ 0x1C024FE80 (IPsecPacketStateCloneOutbound.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C0256040 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0256464 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C00625E4 (WfpAllocateFromPerProcessorLookasideList.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecCreateOutboundSessionContext(PSLIST_ENTRY *a1, int a2)
{
  __int64 v3; // rdi

  if ( a2 )
  {
    v3 = WfpAllocateFromPerProcessorLookasideList((__int64)qword_1C0219B20, a1);
    if ( !v3 )
    {
      memset(*a1, 0, 0x270uLL);
      LODWORD((*a1)->Next) |= 8u;
      goto LABEL_6;
    }
LABEL_7:
    WfpReportErrorIPSec(v3, "IPSecCreateOutboundSessionContext");
    return v3;
  }
  v3 = WfpAllocateFromPerProcessorLookasideList((__int64)qword_1C0219B10, a1);
  if ( v3 )
    goto LABEL_7;
  memset(*a1, 0, 0x208uLL);
  LODWORD((*a1)->Next) |= 4u;
LABEL_6:
  LODWORD((*a1)->Next) |= 2u;
  return v3;
}
