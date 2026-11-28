/*
 * XREFs of WfpFinalHash @ 0x1C00DF4E6
 * Callers:
 *     IPSecSASPIHashCalculationCallback @ 0x1C02575D0 (IPSecSASPIHashCalculationCallback.c)
 *     IPSecSATrafficHashCalculationCallbackV4 @ 0x1C0257798 (IPSecSATrafficHashCalculationCallbackV4.c)
 *     IPSecNsConnHostInfoHashCalculationCallback @ 0x1C0264990 (IPSecNsConnHostInfoHashCalculationCallback.c)
 *     IPSecNsConnWireInfoHashCalculationCallback @ 0x1C0264AC0 (IPSecNsConnWireInfoHashCalculationCallback.c)
 *     IPsecFwdStateComputeHashSignature @ 0x1C0269D94 (IPsecFwdStateComputeHashSignature.c)
 *     IPSecSALarvalHashCalculationCallbackV4 @ 0x1C0270650 (IPSecSALarvalHashCalculationCallbackV4.c)
 *     IPSecSALarvalHashCalculationCallbackV6 @ 0x1C0270A4C (IPSecSALarvalHashCalculationCallbackV6.c)
 *     IPSecSATrafficHashCalculationCallbackV6 @ 0x1C0270B44 (IPSecSATrafficHashCalculationCallbackV6.c)
 *     IdpQosComputeHashSignature @ 0x1C0273CC0 (IdpQosComputeHashSignature.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpFinalHash(__int64 a1)
{
  return *(_QWORD *)a1;
}
