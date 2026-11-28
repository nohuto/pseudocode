/*
 * XREFs of InitOnceComplete_0 @ 0x1800A9515
 * Callers:
 *     ??1Completer@?$static_lazy@VCoCreateInstanceAsSystemLogging@@@details@wil@@QEAA@XZ @ 0x180437E94 (--1Completer@-$static_lazy@VCoCreateInstanceAsSystemLogging@@@details@wil@@QEAA@XZ.c)
 *     ??1Completer@?$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QEAA@XZ @ 0x180437ED0 (--1Completer@-$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall InitOnceComplete_0(LPINIT_ONCE lpInitOnce, DWORD dwFlags, LPVOID lpContext)
{
  return InitOnceComplete(lpInitOnce, dwFlags, lpContext);
}
