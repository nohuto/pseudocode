/*
 * XREFs of ??1Completer@?$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QEAA@XZ
 * Callers:
 *     ?WatchCurrentThread@CoCreateInstanceAsSystemTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 * Callees:
 *     ?InternalInitialize@TraceLoggingProvider@wil@@AEAAXXZ
 *     ?Provider@CoCreateInstanceAsSystemLogging@@SAQEBU_tlgProvider_t@@XZ
 *     InitOnceComplete_0
 */

BOOL __fastcall wil::details::static_lazy<CoCreateInstanceAsSystemTelemetry>::Completer::~Completer(__int64 a1)
{
  LPINIT_ONCE v2; // rbx

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v2 = *(LPINIT_ONCE *)a1;
    v2[2].Ptr = CoCreateInstanceAsSystemLogging::Provider(a1);
    LOBYTE(v2[3].Ptr) = 0;
    wil::TraceLoggingProvider::InternalInitialize((wil::TraceLoggingProvider *)&v2[1]);
  }
  return InitOnceComplete_0(*(LPINIT_ONCE *)a1, *(_DWORD *)(a1 + 8), (LPVOID)(*(_QWORD *)a1 + 8LL));
}
