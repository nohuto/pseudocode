/*
 * XREFs of CrmStateMonitorPostShellReadyStart
 * Callers:
 *     CrmStateMonitorStart
 * Callees:
 *     CrmRegisterToStateMonitor
 *     CrmStateMonitorStateSizeGet
 *     memcpy_0
 */

NTSTATUS __fastcall CrmStateMonitorPostShellReadyStart(char *Context, void *a2)
{
  _DWORD *v2; // rax
  int v5; // ecx
  unsigned int v6; // eax
  NTSTATUS result; // eax

  v2 = Context + 56;
  *((_QWORD *)Context + 5) = Context + 56;
  v5 = *(_DWORD *)Context;
  *v2 = 1;
  v6 = CrmStateMonitorStateSizeGet(v5);
  memcpy_0(a2, *((const void **)Context + 5), v6);
  result = TpAllocTimer((PTP_TIMER *)Context + 17, CrmStateMonitorPostShellReadyTimerCallback, Context, 0LL);
  if ( result >= 0 )
  {
    return CrmRegisterToStateMonitor(Context + 64, 12LL);
  }
  return result;
}
