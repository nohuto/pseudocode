/*
 * XREFs of ?CrashDueToHangOnShutdown@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D6E68
 * Callers:
 *     ?OnShutdownExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D7F44 (-OnShutdownExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?ReportExceptionEx@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAXAEBU_CONTEXT@@0@Z @ 0x1801D7FF0 (-ReportExceptionEx@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAXAEBU_CONTEXT@@0@Z.c)
 */

void __fastcall Microsoft::Diagnostics::UtcWatchdog::CrashDueToHangOnShutdown(
        Microsoft::Diagnostics::UtcWatchdog *this)
{
  HANDLE CurrentThread; // rax
  _CONTEXT ContextRecord; // [rsp+40h] [rbp-4D8h] BYREF
  void *retaddr; // [rsp+518h] [rbp+0h]

  memset(&ContextRecord, 0, sizeof(ContextRecord));
  RtlCaptureContext(&ContextRecord);
  CurrentThread = GetCurrentThread();
  Microsoft::Diagnostics::UtcWatchdog::ReportExceptionEx(this, 0x87C5250E, CurrentThread, &ContextRecord, retaddr);
}
