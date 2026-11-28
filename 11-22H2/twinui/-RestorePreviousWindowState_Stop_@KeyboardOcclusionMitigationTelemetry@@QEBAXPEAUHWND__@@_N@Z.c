/*
 * XREFs of ?RestorePreviousWindowState_Stop_@KeyboardOcclusionMitigationTelemetry@@QEBAXPEAUHWND__@@_N@Z @ 0x1802B6BAC
 * Callers:
 *     ??$RestorePreviousWindowState_Stop@AEAPEAUHWND__@@AEA_N@KeyboardOcclusionMitigationTelemetry@@SAXAEAPEAUHWND__@@AEA_N@Z @ 0x1802B55A0 (--$RestorePreviousWindowState_Stop@AEAPEAUHWND__@@AEA_N@KeyboardOcclusionMitigationTelemetry@@SA.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x18008C878 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?get@?$static_lazy@VKeyboardOcclusionMitigationLogging@@@details@wil@@QEAAPEAVKeyboardOcclusionMitigationLogging@@P6AXXZ@Z @ 0x1802B8308 (-get@-$static_lazy@VKeyboardOcclusionMitigationLogging@@@details@wil@@QEAAPEAVKeyboardOcclusionM.c)
 */

void __fastcall KeyboardOcclusionMitigationTelemetry::RestorePreviousWindowState_Stop_(
        KeyboardOcclusionMitigationTelemetry *this,
        HWND a2,
        char a3)
{
  _DWORD *v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  KeyboardOcclusionMitigationTelemetry *v8; // [rsp+40h] [rbp+8h] BYREF
  HWND v9; // [rsp+58h] [rbp+20h] BYREF

  v8 = this;
  v5 = *(_DWORD **)(wil::details::static_lazy<KeyboardOcclusionMitigationLogging>::get(
                      this,
                      _lambda_24b97ecbfe38ab0aee408a4705882b7f_::_lambda_invoker_cdecl_)
                  + 8);
  if ( *v5 > 5u )
  {
    LOBYTE(v8) = a3;
    v9 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
      (__int64)v5,
      byte_1804B8A58,
      v6,
      v7,
      (__int64)&v9,
      (__int64)&v8);
  }
}
