/*
 * XREFs of IPSecLookupInboundSaByNegotiationHandle
 * Callers:
 *     IPSecAddOutboundSaHndlr
 *     IPSecUpdateLarvalInboundSaHndlr
 * Callees:
 *     IPSecLookupInboundSaBySPI
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecLookupInboundSaByNegotiationHandle(__int64 a1, _LIST_ENTRY ***a2)
{
  _LIST_ENTRY *v2; // rdi
  int v4; // ecx
  __int64 result; // rax
  __int64 v6; // rcx

  v2 = *(_LIST_ENTRY **)a1;
  v4 = *(_DWORD *)(a1 + 8);
  *a2 = 0LL;
  result = IPSecLookupInboundSaBySPI(v4, a2);
  if ( !result )
  {
    v6 = (unsigned int)(*((_DWORD *)*a2 + 29) - 1);
    if ( (unsigned int)v6 > 1 || (*a2)[38] != v2 )
    {
      *a2 = 0LL;
      return WfpReportSysErrorAsNtStatus(v6, "IPSecLookupInboundSaByNegotiationHandle", -1073741198);
    }
  }
  return result;
}
