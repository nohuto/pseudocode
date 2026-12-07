/*
 * XREFs of ??1Completer@?$static_lazy@VFileExplorerTabsRestoreTelemetry@@@details@wil@@QEAA@XZ
 * Callers:
 *     ?get@?$static_lazy@VFileExplorerTabsRestoreTelemetry@@@details@wil@@QEAAPEAVFileExplorerTabsRestoreTelemetry@@P6AXXZ@Z
 * Callees:
 *     ?InternalInitialize@TraceLoggingProvider@wil@@AEAAXXZ
 *     ?Provider@FileExplorerLogging@@SAQEBU_tlgProvider_t@@XZ
 */

BOOL __fastcall wil::details::static_lazy<FileExplorerTabsRestoreTelemetry>::Completer::~Completer(__int64 a1)
{
  LPINIT_ONCE v2; // rbx

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v2 = *(LPINIT_ONCE *)a1;
    v2[2].Ptr = FileExplorerLogging::Provider(a1);
    LOBYTE(v2[3].Ptr) = 0;
    wil::TraceLoggingProvider::InternalInitialize((wil::TraceLoggingProvider *)&v2[1]);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, *(_DWORD *)(a1 + 8), (LPVOID)(*(_QWORD *)a1 + 8LL));
}
