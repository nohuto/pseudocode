/*
 * XREFs of IPSecGetAlePerConnectionInfoHeaderFromOutboundPrivateMetaData @ 0x1C0257544
 * Callers:
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0261994 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecPopulateOutboundSessionSecurityContextCommon @ 0x1C02621EC (IPSecPopulateOutboundSessionSecurityContextCommon.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetAlePerConnectionInfoHeaderFromOutboundPrivateMetaData(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx

  result = 0LL;
  if ( a1 )
  {
    v2 = *(_QWORD *)(a1 + 8);
    if ( v2 )
      return *(_QWORD *)v2;
  }
  return result;
}
