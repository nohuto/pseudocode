/*
 * XREFs of ?TryGetHandlerWindowFromRegistry@details@DirectLaunch@@YAPEAUHWND__@@V?$basic_zstring_view@G@wil@@@Z @ 0x1800FF988
 * Callers:
 *     ?TryDirectLaunchUri@DirectLaunch@@YA_NV?$basic_zstring_view@G@wil@@0V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@std@@@Z @ 0x1800FF884 (-TryDirectLaunchUri@DirectLaunch@@YA_NV-$basic_zstring_view@G@wil@@0V-$duration@_JU-$ratio@$00$0.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800D2CA8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?TryOpenDirectHandlerRegistryKey@details@DirectLaunch@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x1800FFB08 (-TryOpenDirectHandlerRegistryKey@details@DirectLaunch@@YA-AV-$unique_any_t@V-$unique_storage@U-$.c)
 */

__int64 __fastcall DirectLaunch::details::TryGetHandlerWindowFromRegistry(const WCHAR **a1)
{
  const WCHAR *v2; // r8
  __int64 v3; // rbx
  unsigned int pvData; // [rsp+40h] [rbp-28h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-24h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-20h] BYREF

  DirectLaunch::details::TryOpenDirectHandlerRegistryKey(&hkey);
  if ( !hkey || (v2 = *a1, pvData = 0, pcbData = 4, RegGetValueW(hkey, 0LL, v2, 0x10u, 0LL, &pvData, &pcbData)) )
    v3 = 0LL;
  else
    v3 = pvData;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&hkey);
  return v3;
}
