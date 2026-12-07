/*
 * XREFs of IPSecCheckExistingLarvalInboundSaFailover
 * Callers:
 *     IPSecInitiatorNegotiateSa
 * Callees:
 *     IPSecCheckExistingLarvalInboundSa
 */

__int64 __fastcall IPSecCheckExistingLarvalInboundSaFailover(_DWORD *a1, _QWORD *a2)
{
  unsigned int v4; // r8d

  a1[47] |= 8u;
  v4 = IPSecCheckExistingLarvalInboundSa(a1, a2);
  if ( v4 && *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - *(_QWORD *)(*a2 + 944LL) >= 0x2AF8 )
  {
    v4 = 0;
    *a2 = 0LL;
  }
  a1[47] &= ~8u;
  return v4;
}
