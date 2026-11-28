/*
 * XREFs of IPSecGetSrcIPsecIPAddrFromFilter @ 0x1C0194848
 * Callers:
 *     IpSecEspAuthCompleteInbound @ 0x1C019AA68 (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspDecryptInbound @ 0x1C019AD30 (IpSecEspDecryptInbound.c)
 *     IPSecCheckReplayPostAuth @ 0x1C024CC38 (IPSecCheckReplayPostAuth.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C024E6FC (IPSecProcessAsyncPendComplete.c)
 *     IPsecHandleAuthFailureInbound @ 0x1C024F814 (IPsecHandleAuthFailureInbound.c)
 *     IpSecGetSessionInformation @ 0x1C0250484 (IpSecGetSessionInformation.c)
 *     IpSecEspAuthInbound @ 0x1C0259F9C (IpSecEspAuthInbound.c)
 *     IpSecEspCompleteOutbound @ 0x1C025A120 (IpSecEspCompleteOutbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C025A3CC (IpSecEspDecryptCompleteInbound.c)
 *     IpSecEspInitOutbound @ 0x1C025A630 (IpSecEspInitOutbound.c)
 *     IpSecEspProcessOutbound @ 0x1C025AB60 (IpSecEspProcessOutbound.c)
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
