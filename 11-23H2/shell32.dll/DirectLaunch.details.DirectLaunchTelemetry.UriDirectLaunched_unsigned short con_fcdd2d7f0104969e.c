/*
 * XREFs of ??$UriDirectLaunched@PEBGW4DirectLaunchResult@DirectLaunchTelemetry@details@DirectLaunch@@@DirectLaunchTelemetry@details@DirectLaunch@@SAX$$QEAPEBG$$QEAW4DirectLaunchResult@012@@Z
 * Callers:
 *     ?TryDirectLaunchUri@DirectLaunch@@YA_NV?$basic_zstring_view@G@wil@@0V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@std@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?get@?$static_lazy@VDirectLaunchTelemetry@details@DirectLaunch@@@details@wil@@QEAAPEAVDirectLaunchTelemetry@2DirectLaunch@@P6AXXZ@Z
 */

int __fastcall DirectLaunch::details::DirectLaunchTelemetry::UriDirectLaunched<unsigned short const *,enum DirectLaunch::details::DirectLaunchTelemetry::DirectLaunchResult>(
        __int64 *a1,
        _DWORD *a2)
{
  __int64 *v4; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  _DWORD *v7; // rcx
  __int64 v9; // [rsp+40h] [rbp-18h] BYREF
  __int64 v10; // [rsp+70h] [rbp+18h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  v4 = wil::details::static_lazy<DirectLaunch::details::DirectLaunchTelemetry>::get(
         (__int64)a1,
         (void (__cdecl *)())_lambda_f5dbd5ab1b0c6a2516aa53350f268458_::_lambda_invoker_cdecl_);
  v7 = (_DWORD *)v4[1];
  if ( *v7 > 5u )
  {
    LODWORD(v10) = *a2;
    v9 = *a1;
    v11 = 0x1000000LL;
    LODWORD(v4) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                    (__int64)v7,
                    (unsigned __int8 *)dword_1807526A3,
                    v5,
                    v6,
                    (const WCHAR **)&v9,
                    (__int64)&v10,
                    (__int64)&v11);
  }
  return (int)v4;
}
