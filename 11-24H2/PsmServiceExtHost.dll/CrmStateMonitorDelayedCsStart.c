/*
 * XREFs of CrmStateMonitorDelayedCsStart
 * Callers:
 *     CrmStateMonitorStart
 * Callees:
 *     CrmRegisterToStateMonitor
 *     CrmStateMonitorStateSizeGet
 *     memcpy_0
 */

NTSTATUS __fastcall CrmStateMonitorDelayedCsStart(char *Context, void *a2)
{
  _DWORD *v2; // rbx
  int v4; // ecx
  unsigned int v6; // eax
  NTSTATUS result; // eax

  v2 = Context + 56;
  *((_QWORD *)Context + 5) = Context + 56;
  v4 = *(_DWORD *)Context;
  *v2 = 0;
  v6 = CrmStateMonitorStateSizeGet(v4);
  memcpy_0(a2, v2, v6);
  result = TpAllocTimer((PTP_TIMER *)Context + 11, CrmStateMonitorDelayedCsTimerCallback, Context, 0LL);
  if ( result >= 0 )
  {
    result = CrmRegisterToStateMonitor(Context + 64, 8LL);
    if ( result >= 0 )
    {
      return 0;
    }
  }
  return result;
}
