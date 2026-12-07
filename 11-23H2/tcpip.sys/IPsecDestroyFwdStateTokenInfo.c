/*
 * XREFs of IPsecDestroyFwdStateTokenInfo
 * Callers:
 *     IPsecCreateFwdStateHelper
 *     IPsecDeleteFwdStateEntry
 *     IPSecDestroyOutboundSessionContextEx
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV4
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV6
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV4
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV6
 *     IPsecUpdateFwdStateTokenInfo
 *     IPsecVerifyFwdStateIdleCallback
 * Callees:
 *     WfpAleReleaseTokenInformationById
 *     WfpNamedPoolFree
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
  result = WfpNamedPoolFree('kotI', v2);
  *v2 = 0LL;
  *(_DWORD *)(a1 + 292) = 0;
  return result;
}
