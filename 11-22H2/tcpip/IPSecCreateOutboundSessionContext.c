/*
 * XREFs of IPSecCreateOutboundSessionContext @ 0x1C0268134
 * Callers:
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C01A985C (IPSecSetupTunnelSendInjectionContext.c)
 *     IPsecPacketStateCloneOutbound @ 0x1C025A514 (IPsecPacketStateCloneOutbound.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C0260568 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0260994 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0054DC8 (WfpAllocateFromPerProcessorLookasideList.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecCreateOutboundSessionContext(void **a1, int a2)
{
  __int64 v3; // rdi

  if ( a2 )
  {
    v3 = WfpAllocateFromPerProcessorLookasideList((__int64)qword_1C02221E0, a1);
    if ( !v3 )
    {
      memset(*a1, 0, 0x278uLL);
      *(_DWORD *)*a1 |= 8u;
      goto LABEL_6;
    }
LABEL_7:
    WfpReportErrorIPSec(v3, "IPSecCreateOutboundSessionContext", 198LL);
    return v3;
  }
  v3 = WfpAllocateFromPerProcessorLookasideList((__int64)qword_1C02221D0, a1);
  if ( v3 )
    goto LABEL_7;
  memset(*a1, 0, 0x208uLL);
  *(_DWORD *)*a1 |= 4u;
LABEL_6:
  *(_DWORD *)*a1 |= 2u;
  return v3;
}
