/*
 * XREFs of WfpFinalHash @ 0x1C00DE7A6
 * Callers:
 *     IPSecSASPIHashCalculationCallback @ 0x1C02565D0 (IPSecSASPIHashCalculationCallback.c)
 *     IPSecSATrafficHashCalculationCallbackV4 @ 0x1C0256798 (IPSecSATrafficHashCalculationCallbackV4.c)
 *     IPSecNsConnHostInfoHashCalculationCallback @ 0x1C0263960 (IPSecNsConnHostInfoHashCalculationCallback.c)
 *     IPSecNsConnWireInfoHashCalculationCallback @ 0x1C0263A90 (IPSecNsConnWireInfoHashCalculationCallback.c)
 *     IPsecFwdStateComputeHashSignature @ 0x1C0268D44 (IPsecFwdStateComputeHashSignature.c)
 *     IPSecSALarvalHashCalculationCallbackV4 @ 0x1C026F600 (IPSecSALarvalHashCalculationCallbackV4.c)
 *     IPSecSALarvalHashCalculationCallbackV6 @ 0x1C026F9FC (IPSecSALarvalHashCalculationCallbackV6.c)
 *     IPSecSATrafficHashCalculationCallbackV6 @ 0x1C026FAF4 (IPSecSATrafficHashCalculationCallbackV6.c)
 *     IdpQosComputeHashSignature @ 0x1C0272CC0 (IdpQosComputeHashSignature.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpFinalHash(__int64 a1)
{
  return *(_QWORD *)a1;
}
