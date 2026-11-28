/*
 * XREFs of IPsecDestroyFwdStateTokenInfo @ 0x1C0268BC4
 * Callers:
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV4 @ 0x1C025EAA0 (IPSecForwardInboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV6 @ 0x1C025EC10 (IPSecForwardInboundTunnelFilterCalloutClassifyV6.c)
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV4 @ 0x1C025ED80 (IPSecForwardOutboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV6 @ 0x1C025EEF0 (IPSecForwardOutboundTunnelFilterCalloutClassifyV6.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C02682FC (IPSecDestroyOutboundSessionContextEx.c)
 *     IPsecCreateFwdStateHelper @ 0x1C0268828 (IPsecCreateFwdStateHelper.c)
 *     IPsecDeleteFwdStateEntry @ 0x1C0268A6C (IPsecDeleteFwdStateEntry.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1C0269B5C (IPsecUpdateFwdStateTokenInfo.c)
 *     IPsecVerifyFwdStateIdleCallback @ 0x1C0269D30 (IPsecVerifyFwdStateIdleCallback.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C00AC858 (WfpNamedPoolFree.c)
 *     WfpAleReleaseTokenInformationById @ 0x1C0171734 (WfpAleReleaseTokenInformationById.c)
 */

__int64 __fastcall IPsecDestroyFwdStateTokenInfo(__int64 a1, unsigned int a2)
{
  PVOID *v2; // rbx
  __int64 v4; // rdi
  __int64 v5; // rbp
  __int64 result; // rax

  v2 = (PVOID *)(a1 + 296);
  if ( a2 )
  {
    v4 = 0LL;
    v5 = a2;
    do
    {
      WfpAleReleaseTokenInformationById((unsigned __int8 *)*v2 + v4 + 16);
      v4 += 24LL;
      --v5;
    }
    while ( v5 );
  }
  result = WfpNamedPoolFree(0x6B6F7449u, v2);
  *v2 = 0LL;
  *(_DWORD *)(a1 + 292) = 0;
  return result;
}
