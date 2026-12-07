/*
 * XREFs of CrmStateMonitorDelayedInternetLossStart
 * Callers:
 *     CrmStateMonitorStart
 * Callees:
 *     CrmRegisterToStateMonitor
 *     CrmStateMonitorStateSizeGet
 *     memcpy_0
 */

NTSTATUS __fastcall CrmStateMonitorDelayedInternetLossStart(char *Context)
{
  _DWORD *v1; // r9
  int v3; // ecx
  unsigned int v4; // eax
  const void *v5; // r9
  void *v6; // r10
  NTSTATUS result; // eax

  v1 = Context + 56;
  *((_QWORD *)Context + 5) = Context + 56;
  v3 = *(_DWORD *)Context;
  *v1 = 0;
  v4 = CrmStateMonitorStateSizeGet(v3);
  memcpy_0(v6, v5, v4);
  result = TpAllocTimer((PTP_TIMER *)Context + 11, CrmStateMonitorDelayedInternetLossTimerCallback, Context, 0LL);
  if ( result >= 0 )
  {
    result = CrmRegisterToStateMonitor(Context + 64, 13LL);
    if ( result >= 0 )
    {
      return 0;
    }
  }
  return result;
}
