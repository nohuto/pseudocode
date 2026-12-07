/*
 * XREFs of ??1Completer@?$static_lazy@VKeyboardSettingsTelemetry@@@details@wil@@QEAA@XZ
 * Callers:
 *     ?Instance@KeyboardSettingsTelemetry@@KAPEAV1@XZ
 * Callees:
 *     ?get@?$static_lazy@VKeyboardSettingsTraceLogging@@@details@wil@@QEAAPEAVKeyboardSettingsTraceLogging@@P6AXXZ@Z
 *     ?InternalInitialize@TraceLoggingProvider@wil@@AEAAXXZ
 */

BOOL __fastcall wil::details::static_lazy<KeyboardSettingsTelemetry>::Completer::~Completer(__int64 a1)
{
  LPINIT_ONCE v2; // rbx

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v2 = *(LPINIT_ONCE *)a1;
    v2[2].Ptr = (PVOID)wil::details::static_lazy<KeyboardSettingsTraceLogging>::get(
                         a1,
                         (void (__cdecl *)())_lambda_62133a56878716306789a7121f064954_::_lambda_invoker_cdecl_)[1];
    LOBYTE(v2[3].Ptr) = 0;
    wil::TraceLoggingProvider::InternalInitialize((wil::TraceLoggingProvider *)&v2[1]);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, *(_DWORD *)(a1 + 8), (LPVOID)(*(_QWORD *)a1 + 8LL));
}
