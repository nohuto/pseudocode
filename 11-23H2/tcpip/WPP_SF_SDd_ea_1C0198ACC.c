/*
 * XREFs of WPP_SF_SDd @ 0x1C0198ACC
 * Callers:
 *     IppInitializeIpsServiceChain @ 0x1C0090C4C (IppInitializeIpsServiceChain.c)
 *     IpIpsProviderAttachToInterface @ 0x1C0194220 (IpIpsProviderAttachToInterface.c)
 *     IpIpsProviderDetachFromInterface @ 0x1C01948C0 (IpIpsProviderDetachFromInterface.c)
 *     IpIpsProviderFindNextHop @ 0x1C0194B30 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderQueryInterfaceInformation @ 0x1C0195620 (IpIpsProviderQueryInterfaceInformation.c)
 *     IpIpsProviderSetInterfaceContext @ 0x1C0195D40 (IpIpsProviderSetInterfaceContext.c)
 *     IppInsertIpsClientToServiceChain @ 0x1C0196858 (IppInsertIpsClientToServiceChain.c)
 *     IppUpdateIpsServiceChainsForClient @ 0x1C019866C (IppUpdateIpsServiceChainsForClient.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_SDd(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4, ...)
{
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v8; // [rsp+90h] [rbp+28h] BYREF
  va_list va; // [rsp+90h] [rbp+28h]
  va_list va1; // [rsp+98h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v8 = va_arg(va1, _QWORD);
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
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, const wchar_t *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_464668ba7d653b9ed0123a206489d07d_Traceguids,
           a2,
           a4,
           v6,
           (__int64 *)va,
           4LL,
           va1,
           4LL,
           0LL);
}
