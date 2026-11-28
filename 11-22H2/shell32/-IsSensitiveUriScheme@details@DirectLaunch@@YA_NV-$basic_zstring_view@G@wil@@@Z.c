/*
 * XREFs of ?IsSensitiveUriScheme@details@DirectLaunch@@YA_NV?$basic_zstring_view@G@wil@@@Z @ 0x1800FE768
 * Callers:
 *     ?TryDirectLaunchUri@DirectLaunch@@YA_NV?$basic_zstring_view@G@wil@@0V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@std@@@Z @ 0x1800FF1D4 (-TryDirectLaunchUri@DirectLaunch@@YA_NV-$basic_zstring_view@G@wil@@0V-$duration@_JU-$ratio@$00$0.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??$any_of@PEBV?$basic_zstring_view@G@wil@@V_lambda_282d63710ddd5087209fbc82522abd5c_@@@std@@YA_NQEBV?$basic_zstring_view@G@wil@@0V_lambda_282d63710ddd5087209fbc82522abd5c_@@@Z @ 0x1800FD0E0 (--$any_of@PEBV-$basic_zstring_view@G@wil@@V_lambda_282d63710ddd5087209fbc82522abd5c_@@@std@@YA_N.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

char __fastcall DirectLaunch::details::IsSensitiveUriScheme(__int128 *a1)
{
  __int128 v2; // [rsp+20h] [rbp-48h] BYREF
  LPCWCH v3[4]; // [rsp+30h] [rbp-38h] BYREF
  LPCWCH v4; // [rsp+50h] [rbp-18h] BYREF

  v2 = *a1;
  if ( DirectLaunch::g_isSensitiveUriSchemeFn )
    return DirectLaunch::g_isSensitiveUriSchemeFn(&v2);
  v3[1] = (LPCWCH)4;
  v3[0] = L"http";
  v3[3] = (LPCWCH)5;
  v3[2] = L"https";
  return std::any_of<wil::basic_zstring_view<unsigned short> const *,_lambda_282d63710ddd5087209fbc82522abd5c_>(
           v3,
           &v4,
           (const WCHAR **)&v2);
}
