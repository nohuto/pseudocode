/*
 * XREFs of ??$UriDirectLaunched@PEBGW4DirectLaunchResult@DirectLaunchTelemetry@details@DirectLaunch@@@DirectLaunchTelemetry@details@DirectLaunch@@SAX$$QEAPEBG$$QEAW4DirectLaunchResult@012@@Z @ 0x1800FD068
 * Callers:
 *     ?TryDirectLaunchUri@DirectLaunch@@YA_NV?$basic_zstring_view@G@wil@@0V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@std@@@Z @ 0x1800FF1D4 (-TryDirectLaunchUri@DirectLaunch@@YA_NV-$basic_zstring_view@G@wil@@0V-$duration@_JU-$ratio@$00$0.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800010D4 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate.c)
 *     ?get@?$static_lazy@VDirectLaunchTelemetry@details@DirectLaunch@@@details@wil@@QEAAPEAVDirectLaunchTelemetry@2DirectLaunch@@P6AXXZ@Z @ 0x1800FFD90 (-get@-$static_lazy@VDirectLaunchTelemetry@details@DirectLaunch@@@details@wil@@QEAAPEAVDirectLaun.c)
 */

__int64 __fastcall DirectLaunch::details::DirectLaunchTelemetry::UriDirectLaunched<unsigned short const *,enum DirectLaunch::details::DirectLaunchTelemetry::DirectLaunchResult>(
        __int64 *a1,
        _DWORD *a2)
{
  __int64 result; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  _DWORD *v7; // rcx
  __int64 v8; // [rsp+40h] [rbp-18h] BYREF
  __int64 v9; // [rsp+70h] [rbp+18h] BYREF
  __int64 v10; // [rsp+78h] [rbp+20h] BYREF

  result = wil::details::static_lazy<DirectLaunch::details::DirectLaunchTelemetry>::get(
             a1,
             _lambda_f5dbd5ab1b0c6a2516aa53350f268458_::_lambda_invoker_cdecl_);
  v7 = *(_DWORD **)(result + 8);
  if ( *v7 > 5u )
  {
    LODWORD(v9) = *a2;
    v8 = *a1;
    v10 = 0x1000000LL;
    return _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
             (int)v7,
             (int)&dword_1807520DB,
             v5,
             v6,
             (const WCHAR **)&v8,
             (__int64)&v9,
             (__int64)&v10);
  }
  return result;
}
