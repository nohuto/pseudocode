/*
 * XREFs of ?InternalInitialize@TraceLoggingProvider@wil@@AEAAXXZ
 * Callers:
 *     ??1Completer@?$static_lazy@VFileExplorerTabsRestoreTelemetry@@@details@wil@@QEAA@XZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall wil::TraceLoggingProvider::InternalInitialize(wil::TraceLoggingProvider *this)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)this;
  *((_DWORD *)this + 5) = 1;
  (*(void (**)(void))(v1 + 8))();
}
