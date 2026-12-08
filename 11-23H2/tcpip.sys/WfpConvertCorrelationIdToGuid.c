/*
 * XREFs of WfpConvertCorrelationIdToGuid
 * Callers:
 *     IPSecAddOutboundSa
 *     IPSecInitiatorNegotiateSa
 *     IPSecRekeySa
 * Callees:
 *     <none>
 */

_OWORD *__fastcall WfpConvertCorrelationIdToGuid(__int64 a1, GUID *a2)
{
  _OWORD *result; // rax

  result = &a2->Data1;
  *a2 = (GUID)Microsoft_Windows_Networking_ProviderId;
  *(_QWORD *)&a2->Data1 = a1;
  return result;
}
