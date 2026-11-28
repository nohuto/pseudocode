/*
 * XREFs of ??1Completer@?$static_lazy@VKeyboardSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x1800BF1DC
 * Callers:
 *     ?Instance@KeyboardSettingsTelemetry@@KAPEAV1@XZ @ 0x1800BF75C (-Instance@KeyboardSettingsTelemetry@@KAPEAV1@XZ.c)
 * Callees:
 *     ?InternalInitialize@TraceLoggingProvider@wil@@AEAAXXZ @ 0x180046358 (-InternalInitialize@TraceLoggingProvider@wil@@AEAAXXZ.c)
 *     ?get@?$static_lazy@VKeyboardSettingsTraceLogging@@@details@wil@@QEAAPEAVKeyboardSettingsTraceLogging@@P6AXXZ@Z @ 0x1800C02E0 (-get@-$static_lazy@VKeyboardSettingsTraceLogging@@@details@wil@@QEAAPEAVKeyboardSettingsTraceLog.c)
 */

BOOL __fastcall wil::details::static_lazy<KeyboardSettingsTelemetry>::Completer::~Completer(__int64 a1)
{
  LPINIT_ONCE v2; // rbx

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v2 = *(LPINIT_ONCE *)a1;
    v2[2].Ptr = *(PVOID *)(wil::details::static_lazy<KeyboardSettingsTraceLogging>::get(
                             a1,
                             _lambda_62133a56878716306789a7121f064954_::_lambda_invoker_cdecl_)
                         + 8);
    LOBYTE(v2[3].Ptr) = 0;
    wil::TraceLoggingProvider::InternalInitialize((wil::TraceLoggingProvider *)&v2[1]);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, *(_DWORD *)(a1 + 8), (LPVOID)(*(_QWORD *)a1 + 8LL));
}
