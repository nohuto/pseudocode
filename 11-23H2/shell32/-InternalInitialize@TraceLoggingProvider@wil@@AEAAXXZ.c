/*
 * XREFs of ?InternalInitialize@TraceLoggingProvider@wil@@AEAAXXZ @ 0x1800D2B2C
 * Callers:
 *     ??1Completer@?$static_lazy@VFileExplorerTabsRestoreTelemetry@@@details@wil@@QEAA@XZ @ 0x180147BA4 (--1Completer@-$static_lazy@VFileExplorerTabsRestoreTelemetry@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::TraceLoggingProvider::InternalInitialize(wil::TraceLoggingProvider *this)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)this;
  *((_DWORD *)this + 5) = 1;
  (*(void (**)(void))(v1 + 8))();
}
