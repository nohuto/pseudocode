/*
 * XREFs of ?SettingChanged_@KeyboardSettingsTelemetry@@QEBAXPEBG_N@Z @ 0x1800BFC04
 * Callers:
 *     SystemSettings::DataModel::__SetValue @ 0x1800C01E4 (SystemSettings--DataModel--__SetValue.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001D48 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180002980 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     ?get@?$static_lazy@VKeyboardSettingsTraceLogging@@@details@wil@@QEAAPEAVKeyboardSettingsTraceLogging@@P6AXXZ@Z @ 0x1800C02E0 (-get@-$static_lazy@VKeyboardSettingsTraceLogging@@@details@wil@@QEAAPEAVKeyboardSettingsTraceLog.c)
 */

void __fastcall KeyboardSettingsTelemetry::SettingChanged_(
        KeyboardSettingsTelemetry *this,
        const unsigned __int16 *a2,
        unsigned __int8 a3)
{
  int v4; // ebx
  _DWORD *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+58h] [rbp+20h] BYREF

  v9 = (__int64)this;
  v4 = a3;
  v5 = *(_DWORD **)(wil::details::static_lazy<KeyboardSettingsTraceLogging>::get(
                      this,
                      _lambda_62133a56878716306789a7121f064954_::_lambda_invoker_cdecl_)
                  + 8);
  if ( *v5 > 5u )
  {
    if ( tlgKeywordOn((__int64)v5, 0x200000000000LL) )
    {
      LODWORD(v9) = v4;
      v10 = (__int64)a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        v6,
        (unsigned __int8 *)dword_18032DE4C,
        v7,
        v8,
        (const WCHAR **)&v10,
        (__int64)&v9);
    }
  }
}
