/*
 * XREFs of EtwTraceGetAsyncKeyState
 * Callers:
 *     NtUserGetAsyncKeyState
 * Callees:
 *     ?OnKeyStateRequested@CAsyncKeyEventMonitor@@QEAAXK@Z
 *     EtwInitializeAsyncKeyMonitor
 */

void __fastcall EtwTraceGetAsyncKeyState(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax

  if ( (W32kEtwEnabledKeyword & 0x400) != 0
    && (unsigned __int8)(byte_1C0279068 - 1) > 2u
    && (qword_1C0279050 & 0x400) != 0
    && (qword_1C0279058 & 0x400) == qword_1C0279058
    && (*(_QWORD *)(SGDGetUserSessionState(a1) + 14152) || (int)EtwInitializeAsyncKeyMonitor() >= 0) )
  {
    v3 = SGDGetUserSessionState(v2);
    CAsyncKeyEventMonitor::OnKeyStateRequested(
      *(CAsyncKeyEventMonitor **)(v3 + 14152),
      *(_DWORD *)(*(_QWORD *)(a1 + 432) + 56LL));
  }
}
