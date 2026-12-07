/*
 * XREFs of IPSecGetDstIPsecIPAddrFromFilter
 * Callers:
 *     IpSecEspAuthCompleteInbound
 *     IpSecEspAuthInbound
 *     IpSecEspCompleteOutbound
 *     IpSecEspDecryptCompleteInbound
 *     IpSecEspDecryptInbound
 *     IpSecEspInitOutbound
 *     IpSecEspProcessOutbound
 *     IpSecGetSessionInformation
 *     IPSecProcessAsyncPendComplete
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetDstIPsecIPAddrFromFilter(unsigned int *a1, _DWORD *a2)
{
  __int64 result; // rax

  result = *a1;
  *a2 = result;
  if ( *a1 == 4 )
  {
    result = a1[2];
    a2[1] = result;
  }
  else
  {
    *(_OWORD *)(a2 + 1) = *(_OWORD *)(a1 + 5);
  }
  return result;
}
