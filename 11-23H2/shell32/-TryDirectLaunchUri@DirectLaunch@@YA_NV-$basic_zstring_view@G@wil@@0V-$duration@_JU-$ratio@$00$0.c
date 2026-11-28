/*
 * XREFs of ?TryDirectLaunchUri@DirectLaunch@@YA_NV?$basic_zstring_view@G@wil@@0V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@std@@@Z @ 0x1800FF884
 * Callers:
 *     ?TryDirectLaunch@@YA_NV?$basic_zstring_view@G@wil@@0AEAVShellExecuteNormal@ShellExecuteProvider@@@Z @ 0x1800FF724 (-TryDirectLaunch@@YA_NV-$basic_zstring_view@G@wil@@0AEAVShellExecuteNormal@ShellExecuteProvider@.c)
 * Callees:
 *     ??$UriDirectLaunched@PEBGW4DirectLaunchResult@DirectLaunchTelemetry@details@DirectLaunch@@@DirectLaunchTelemetry@details@DirectLaunch@@SAX$$QEAPEBG$$QEAW4DirectLaunchResult@012@@Z @ 0x1800FD718 (--$UriDirectLaunched@PEBGW4DirectLaunchResult@DirectLaunchTelemetry@details@DirectLaunch@@@Direc.c)
 *     ?IsSensitiveUriScheme@details@DirectLaunch@@YA_NV?$basic_zstring_view@G@wil@@@Z @ 0x1800FEE18 (-IsSensitiveUriScheme@details@DirectLaunch@@YA_NV-$basic_zstring_view@G@wil@@@Z.c)
 *     ?TryGetHandlerWindowFromRegistry@details@DirectLaunch@@YAPEAUHWND__@@V?$basic_zstring_view@G@wil@@@Z @ 0x1800FF988 (-TryGetHandlerWindowFromRegistry@details@DirectLaunch@@YAPEAUHWND__@@V-$basic_zstring_view@G@wil.c)
 *     ?TryGetHandlerWindowFromService@details@DirectLaunch@@YAPEAUHWND__@@V?$basic_zstring_view@G@wil@@@Z @ 0x1800FFA28 (-TryGetHandlerWindowFromService@details@DirectLaunch@@YAPEAUHWND__@@V-$basic_zstring_view@G@wil@.c)
 *     ?TrySendLaunchMessage@details@DirectLaunch@@YA_NPEAUHWND__@@V?$basic_zstring_view@G@wil@@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@std@@@Z @ 0x1800FFD4C (-TrySendLaunchMessage@details@DirectLaunch@@YA_NPEAUHWND__@@V-$basic_zstring_view@G@wil@@V-$dura.c)
 */

char __fastcall DirectLaunch::TryDirectLaunchUri(__int128 *a1, __int128 *a2)
{
  HWND HandlerWindowFromRegistry; // rsi
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rdi
  char v8; // al
  _DWORD v10[4]; // [rsp+20h] [rbp-20h] BYREF
  __int128 v11; // [rsp+30h] [rbp-10h] BYREF

  v11 = *a1;
  HandlerWindowFromRegistry = (HWND)DirectLaunch::details::TryGetHandlerWindowFromRegistry(&v11);
  if ( !HandlerWindowFromRegistry )
  {
    v10[0] = 2;
    goto LABEL_11;
  }
  v11 = *a1;
  if ( DirectLaunch::details::IsSensitiveUriScheme(&v11) )
  {
    v5 = *(_QWORD *)a1;
    v6 = -1LL;
    *(_QWORD *)&v11 = *(_QWORD *)a1;
    do
      ++v6;
    while ( *(_WORD *)(v5 + 2 * v6) );
    *((_QWORD *)&v11 + 1) = v6;
    if ( HandlerWindowFromRegistry != (HWND)DirectLaunch::details::TryGetHandlerWindowFromService(&v11) )
    {
      v10[0] = 5;
LABEL_11:
      *(_QWORD *)&v11 = *(_QWORD *)a1;
      goto LABEL_12;
    }
  }
  v7 = *(_QWORD *)a1;
  v11 = *a2;
  v8 = DirectLaunch::details::TrySendLaunchMessage(HandlerWindowFromRegistry);
  *(_QWORD *)&v11 = v7;
  if ( v8 )
  {
    v10[0] = 0;
    DirectLaunch::details::DirectLaunchTelemetry::UriDirectLaunched<unsigned short const *,enum DirectLaunch::details::DirectLaunchTelemetry::DirectLaunchResult>(
      (__int64 *)&v11,
      v10);
    return 1;
  }
  v10[0] = 4;
LABEL_12:
  DirectLaunch::details::DirectLaunchTelemetry::UriDirectLaunched<unsigned short const *,enum DirectLaunch::details::DirectLaunchTelemetry::DirectLaunchResult>(
    (__int64 *)&v11,
    v10);
  return 0;
}
