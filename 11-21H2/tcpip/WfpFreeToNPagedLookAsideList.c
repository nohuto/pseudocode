/*
 * XREFs of WfpFreeToNPagedLookAsideList @ 0x1C016E9E4
 * Callers:
 *     WfpSysTimerPassiveCallback @ 0x1C0247710 (WfpSysTimerPassiveCallback.c)
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV4 @ 0x1C0254550 (IPSecForwardInboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV6 @ 0x1C02546C0 (IPSecForwardInboundTunnelFilterCalloutClassifyV6.c)
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV4 @ 0x1C0254830 (IPSecForwardOutboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV6 @ 0x1C02549A0 (IPSecForwardOutboundTunnelFilterCalloutClassifyV6.c)
 *     IPSecDerefNsConnEntry @ 0x1C02591F8 (IPSecDerefNsConnEntry.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C025E0C4 (IPSecDestroyOutboundSessionContextEx.c)
 *     IPsecCreateFwdStateHelper @ 0x1C025E688 (IPsecCreateFwdStateHelper.c)
 *     IPsecDeleteFwdStateEntry @ 0x1C025E8C8 (IPsecDeleteFwdStateEntry.c)
 *     IPsecVerifyFwdStateIdleCallback @ 0x1C025FB90 (IPsecVerifyFwdStateIdleCallback.c)
 *     IPsecCleanupAuthContext @ 0x1C0261388 (IPsecCleanupAuthContext.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x1C02619B0 (IPSecAllocateAndQueueWorkItem.c)
 *     IPSecServiceWorkItems @ 0x1C0261B30 (IPSecServiceWorkItems.c)
 *     IPSecProcessAsyncUpcallNotifyClearTextResponse @ 0x1C02638E0 (IPSecProcessAsyncUpcallNotifyClearTextResponse.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C02639A0 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 *     IPSecUpcallNotifyClearTextResponse @ 0x1C0263CA8 (IPSecUpcallNotifyClearTextResponse.c)
 *     IPSecUpcallNotifySaNegotiation @ 0x1C0263E10 (IPSecUpcallNotifySaNegotiation.c)
 *     IdpDerefStateEntry @ 0x1C0268974 (IdpDerefStateEntry.c)
 *     IdpQosCreateFlow @ 0x1C0268CFC (IdpQosCreateFlow.c)
 *     IdpQosCreatePacerHandle @ 0x1C0268FA8 (IdpQosCreatePacerHandle.c)
 *     IdpQosDerefFlow @ 0x1C0269254 (IdpQosDerefFlow.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C016C500 (ExFreeToNPagedLookasideList.c)
 */

unsigned __int64 __fastcall WfpFreeToNPagedLookAsideList(struct _NPAGED_LOOKASIDE_LIST *a1, PVOID *a2)
{
  unsigned __int64 result; // rax

  ExFreeToNPagedLookasideList(a1, *a2);
  result = 0xBADBADFABADBADFAuLL;
  *a2 = (PVOID)0xBADBADFABADBADFALL;
  return result;
}
