/*
 * XREFs of ?TryDirectLaunchUri@DirectLaunch@@YA_NV?$basic_zstring_view@G@wil@@0V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@std@@@Z
 * Callers:
 *     ?TryDirectLaunch@@YA_NV?$basic_zstring_view@G@wil@@0AEAVShellExecuteNormal@ShellExecuteProvider@@@Z
 * Callees:
 *     ??$UriDirectLaunched@PEBGW4DirectLaunchResult@DirectLaunchTelemetry@details@DirectLaunch@@@DirectLaunchTelemetry@details@DirectLaunch@@SAX$$QEAPEBG$$QEAW4DirectLaunchResult@012@@Z
 *     ?IsSensitiveUriScheme@details@DirectLaunch@@YA_NV?$basic_zstring_view@G@wil@@@Z
 *     ?TryGetHandlerWindowFromRegistry@details@DirectLaunch@@YAPEAUHWND__@@V?$basic_zstring_view@G@wil@@@Z
 *     ?TryGetHandlerWindowFromService@details@DirectLaunch@@YAPEAUHWND__@@V?$basic_zstring_view@G@wil@@@Z
 *     ?TrySendLaunchMessage@details@DirectLaunch@@YA_NPEAUHWND__@@V?$basic_zstring_view@G@wil@@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@std@@@Z
 */

char __fastcall DirectLaunch::TryDirectLaunchUri(__m128i *a1, __m128i *a2, UINT a3)
{
  HWND HandlerWindowFromRegistry; // rsi
  struct IUnknown *v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdi
  bool v11; // al
  _DWORD v13[4]; // [rsp+20h] [rbp-20h] BYREF
  __m128i v14; // [rsp+30h] [rbp-10h] BYREF

  v14 = *a1;
  HandlerWindowFromRegistry = (HWND)DirectLaunch::details::TryGetHandlerWindowFromRegistry((const WCHAR **)&v14);
  if ( !HandlerWindowFromRegistry )
  {
    v13[0] = 2;
    goto LABEL_11;
  }
  v14 = *a1;
  if ( DirectLaunch::details::IsSensitiveUriScheme((__int128 *)v14.m128i_i8) )
  {
    v8 = a1->m128i_i64[0];
    v9 = -1LL;
    v14.m128i_i64[0] = a1->m128i_i64[0];
    do
    {
      ++v9;
    }
    while ( *(_WORD *)(v8 + 2 * v9) );
    v14.m128i_i64[1] = v9;
    if ( HandlerWindowFromRegistry != (HWND)DirectLaunch::details::TryGetHandlerWindowFromService((__int64)&v14, v7) )
    {
      v13[0] = 5;
LABEL_11:
      v14.m128i_i64[0] = a1->m128i_i64[0];
      goto LABEL_12;
    }
  }
  v10 = a1->m128i_i64[0];
  v14 = *a2;
  v11 = DirectLaunch::details::TrySendLaunchMessage(HandlerWindowFromRegistry, &v14, a3);
  v14.m128i_i64[0] = v10;
  if ( v11 )
  {
    v13[0] = 0;
    DirectLaunch::details::DirectLaunchTelemetry::UriDirectLaunched<unsigned short const *,enum DirectLaunch::details::DirectLaunchTelemetry::DirectLaunchResult>(
      v14.m128i_i64,
      v13);
    return 1;
  }
  v13[0] = 4;
LABEL_12:
  DirectLaunch::details::DirectLaunchTelemetry::UriDirectLaunched<unsigned short const *,enum DirectLaunch::details::DirectLaunchTelemetry::DirectLaunchResult>(
    v14.m128i_i64,
    v13);
  return 0;
}
