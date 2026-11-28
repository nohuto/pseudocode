/*
 * XREFs of WPP_SF_Sd @ 0x1C018ABE8
 * Callers:
 *     IpAttachIpsClient @ 0x1C01854E0 (IpAttachIpsClient.c)
 *     IpIpsProviderFindNextHop @ 0x1C01863B0 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderPendPackets @ 0x1C0186A70 (IpIpsProviderPendPackets.c)
 *     IpIpsProviderResolveNeighbor @ 0x1C0187160 (IpIpsProviderResolveNeighbor.c)
 *     IppInsertIpsClientToServiceChain @ 0x1C01887B4 (IppInsertIpsClientToServiceChain.c)
 *     IppUpdateIpsServiceChainsForClient @ 0x1C018A58C (IppUpdateIpsServiceChainsForClient.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_Sd(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4, ...)
{
  __int64 v5; // rax
  __int64 v6; // rcx
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  if ( a4 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a4[v5] );
    v6 = 2 * v5 + 2;
  }
  else
  {
    v6 = 10LL;
  }
  if ( !a4 )
    a4 = L"NULL";
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, const wchar_t *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_ce6cac58a7203cdce338fe7b59313b37_Traceguids,
           a2,
           a4,
           v6,
           va,
           4LL,
           0LL);
}
