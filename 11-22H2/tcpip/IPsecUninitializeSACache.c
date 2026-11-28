/*
 * XREFs of IPsecUninitializeSACache @ 0x1C01A8E60
 * Callers:
 *     IPsecFwAddFlowContext @ 0x1C01A2530 (IPsecFwAddFlowContext.c)
 *     IPsecFwDereferenceFlowContext @ 0x1C01A268C (IPsecFwDereferenceFlowContext.c)
 *     IPsecFwFlowEventCallback @ 0x1C01A26D0 (IPsecFwFlowEventCallback.c)
 * Callees:
 *     IPSecDeRefSa @ 0x1C02563CA (IPSecDeRefSa.c)
 */

void __fastcall IPsecUninitializeSACache(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 8) )
    IPSecDeRefSa(a1, a1 + 8);
  NdisFreeRWLock(*(PNDIS_RW_LOCK_EX *)a1);
  *(_QWORD *)a1 = 0LL;
}
