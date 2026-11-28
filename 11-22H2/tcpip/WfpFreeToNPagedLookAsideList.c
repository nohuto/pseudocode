/*
 * XREFs of WfpFreeToNPagedLookAsideList @ 0x1C017C0F0
 * Callers:
 *     WfpSysTimerPassiveCallback @ 0x1C0251870 (WfpSysTimerPassiveCallback.c)
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV4 @ 0x1C025EAA0 (IPSecForwardInboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV6 @ 0x1C025EC10 (IPSecForwardInboundTunnelFilterCalloutClassifyV6.c)
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV4 @ 0x1C025ED80 (IPSecForwardOutboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV6 @ 0x1C025EEF0 (IPSecForwardOutboundTunnelFilterCalloutClassifyV6.c)
 *     IPSecDerefNsConnEntry @ 0x1C0263828 (IPSecDerefNsConnEntry.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C02682FC (IPSecDestroyOutboundSessionContextEx.c)
 *     IPsecCreateFwdStateHelper @ 0x1C0268828 (IPsecCreateFwdStateHelper.c)
 *     IPsecDeleteFwdStateEntry @ 0x1C0268A6C (IPsecDeleteFwdStateEntry.c)
 *     IPsecVerifyFwdStateIdleCallback @ 0x1C0269D30 (IPsecVerifyFwdStateIdleCallback.c)
 *     IPsecCleanupAuthContext @ 0x1C026B548 (IPsecCleanupAuthContext.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x1C026BAF0 (IPSecAllocateAndQueueWorkItem.c)
 *     IPSecServiceWorkItems @ 0x1C026BC70 (IPSecServiceWorkItems.c)
 *     IPSecProcessAsyncUpcallNotifyClearTextResponse @ 0x1C026DA50 (IPSecProcessAsyncUpcallNotifyClearTextResponse.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C026DB10 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 *     IPSecUpcallNotifyClearTextResponse @ 0x1C026DE18 (IPSecUpcallNotifyClearTextResponse.c)
 *     IPSecUpcallNotifySaNegotiation @ 0x1C026DF8C (IPSecUpcallNotifySaNegotiation.c)
 *     IdpDerefStateEntry @ 0x1C0272974 (IdpDerefStateEntry.c)
 *     IdpQosCreateFlow @ 0x1C0272D00 (IdpQosCreateFlow.c)
 *     IdpQosCreatePacerHandle @ 0x1C0272FA0 (IdpQosCreatePacerHandle.c)
 *     IdpQosDerefFlow @ 0x1C027324C (IdpQosDerefFlow.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall WfpFreeToNPagedLookAsideList(struct _NPAGED_LOOKASIDE_LIST *a1, PVOID *a2)
{
  unsigned __int64 result; // rax

  ExFreeToNPagedLookasideList(a1, *a2);
  result = 0xBADBADFABADBADFAuLL;
  *a2 = (PVOID)0xBADBADFABADBADFALL;
  return result;
}
