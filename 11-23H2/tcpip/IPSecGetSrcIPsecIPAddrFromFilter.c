/*
 * XREFs of IPSecGetSrcIPsecIPAddrFromFilter @ 0x1C01A2698
 * Callers:
 *     IpSecEspAuthCompleteInbound @ 0x1C01A8B74 (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspDecryptInbound @ 0x1C01A8E30 (IpSecEspDecryptInbound.c)
 *     IPSecCheckReplayPostAuth @ 0x1C025825C (IPSecCheckReplayPostAuth.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C0259D38 (IPSecProcessAsyncPendComplete.c)
 *     IPsecHandleAuthFailureInbound @ 0x1C025AEA0 (IPsecHandleAuthFailureInbound.c)
 *     IpSecGetSessionInformation @ 0x1C025BAE8 (IpSecGetSessionInformation.c)
 *     IpSecEspAuthInbound @ 0x1C02655D4 (IpSecEspAuthInbound.c)
 *     IpSecEspCompleteOutbound @ 0x1C0265758 (IpSecEspCompleteOutbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C0265A04 (IpSecEspDecryptCompleteInbound.c)
 *     IpSecEspInitOutbound @ 0x1C0265C6C (IpSecEspInitOutbound.c)
 *     IpSecEspProcessOutbound @ 0x1C02661A0 (IpSecEspProcessOutbound.c)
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
