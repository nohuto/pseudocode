/*
 * XREFs of IPSecGetClassifyFlagsFromEndpoint @ 0x1C02674C8
 * Callers:
 *     IPSecInitiateTransportKeying @ 0x1C01A27D0 (IPSecInitiateTransportKeying.c)
 *     IPSecDetermineSaMatchInbound @ 0x1C01A95FC (IPSecDetermineSaMatchInbound.c)
 *     IPSecDetermineSaMatchOutbound @ 0x1C01A96F0 (IPSecDetermineSaMatchOutbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetClassifyFlagsFromEndpoint(__int64 a1)
{
  __int64 result; // rax
  int v2; // edx

  result = 0LL;
  if ( a1 )
  {
    v2 = *(_DWORD *)(a1 + 200);
    if ( (v2 & 0x1000000) != 0 || (v2 & 0x4000000) != 0 )
      return 0x8000LL;
  }
  return result;
}
