/*
 * XREFs of IPSecCheckExistingLarvalInboundSaFailover @ 0x1C01A86D4
 * Callers:
 *     IPSecInitiatorNegotiateSa @ 0x1C0269EC8 (IPSecInitiatorNegotiateSa.c)
 * Callees:
 *     IPSecCheckExistingLarvalInboundSa @ 0x1C02662F0 (IPSecCheckExistingLarvalInboundSa.c)
 */

__int64 __fastcall IPSecCheckExistingLarvalInboundSaFailover(__int64 a1, __int64 a2)
{
  unsigned int v4; // r8d

  *(_DWORD *)(a1 + 188) |= 8u;
  v4 = IPSecCheckExistingLarvalInboundSa();
  if ( v4 && MEMORY[0xFFFFF78000000008] / 0x2710uLL - *(_QWORD *)(*(_QWORD *)a2 + 944LL) >= 0x2AF8 )
  {
    v4 = 0;
    *(_QWORD *)a2 = 0LL;
  }
  *(_DWORD *)(a1 + 188) &= ~8u;
  return v4;
}
