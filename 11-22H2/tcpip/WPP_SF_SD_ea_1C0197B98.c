/*
 * XREFs of WPP_SF_SD @ 0x1C0197B98
 * Callers:
 *     Ipv4pRegSyncNlMtuChangeHandler @ 0x1C00A35B0 (Ipv4pRegSyncNlMtuChangeHandler.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1C01946E0 (IpIpsProviderQueryAddressInformation.c)
 *     IpIpsProviderQueryNextHopInformation @ 0x1C0194A20 (IpIpsProviderQueryNextHopInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1C0194C70 (IpIpsProviderSendIcmpError.c)
 *     IpIpsProviderSetInterfaceContext @ 0x1C0194FE0 (IpIpsProviderSetInterfaceContext.c)
 *     IppInsertIpsClientToServiceChain @ 0x1C0195AF8 (IppInsertIpsClientToServiceChain.c)
 *     IppRemoveIpsClientFromServiceChain @ 0x1C01977A4 (IppRemoveIpsClientFromServiceChain.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_SD(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4, ...)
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
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, const wchar_t *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           a4,
           v6,
           va,
           4LL,
           0LL);
}
