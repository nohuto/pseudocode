/*
 * XREFs of IPSecGetSrcIPsecIPAddrFromFilter @ 0x1C01A1938
 * Callers:
 *     IpSecEspAuthCompleteInbound @ 0x1C01A7CC0 (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspDecryptInbound @ 0x1C01A7F80 (IpSecEspDecryptInbound.c)
 *     IPSecCheckReplayPostAuth @ 0x1C025725C (IPSecCheckReplayPostAuth.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C0258D38 (IPSecProcessAsyncPendComplete.c)
 *     IPsecHandleAuthFailureInbound @ 0x1C0259EA0 (IPsecHandleAuthFailureInbound.c)
 *     IpSecGetSessionInformation @ 0x1C025AAE8 (IpSecGetSessionInformation.c)
 *     IpSecEspAuthInbound @ 0x1C02645A4 (IpSecEspAuthInbound.c)
 *     IpSecEspCompleteOutbound @ 0x1C0264728 (IpSecEspCompleteOutbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C02649D4 (IpSecEspDecryptCompleteInbound.c)
 *     IpSecEspInitOutbound @ 0x1C0264C3C (IpSecEspInitOutbound.c)
 *     IpSecEspProcessOutbound @ 0x1C0265170 (IpSecEspProcessOutbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSrcIPsecIPAddrFromFilter(unsigned int *a1, _DWORD *a2)
{
  __int64 result; // rax

  result = *a1;
  *a2 = result;
  if ( *a1 == 4 )
  {
    result = a1[1];
    a2[1] = result;
  }
  else
  {
    *(_OWORD *)(a2 + 1) = *(_OWORD *)(a1 + 1);
  }
  return result;
}
