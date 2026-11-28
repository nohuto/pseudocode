/*
 * XREFs of ??R_lambda_3dbfe9da8b0db60d975c7a909fdd7f97_@@QEBA@AEBUINetworkInformationStatics@Connectivity@Networking@Windows@winrt@@@Z @ 0x180140A2C
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_3dbfe9da8b0db60d975c7a909fdd7f97_@@CA@AEBUINetworkInformationStatics@Connectivity@Networking@Windows@winrt@@@Z @ 0x1801358E0 (-_lambda_invoker_cdecl_@_lambda_3dbfe9da8b0db60d975c7a909fdd7f97_@@CA@AEBUINetworkInformationSta.c)
 *     ?IsNetworkAvailableAndNotConstrained@LockScreenWidgetPackageHelperBase@@IEAA_NXZ @ 0x18014B93C (-IsNetworkAvailableAndNotConstrained@LockScreenWidgetPackageHelperBase@@IEAA_NXZ.c)
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x180102070 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall _lambda_3dbfe9da8b0db60d975c7a909fdd7f97_::operator()(__int64 a1, _QWORD *a2, __int64 *a3)
{
  __int64 v3; // rcx
  signed int v5; // eax
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = a1;
  v3 = *a3;
  v7 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 56LL))(v3, &v7);
  if ( v5 < 0 )
    winrt::throw_hresult(v5);
  *a2 = v7;
  return a2;
}
