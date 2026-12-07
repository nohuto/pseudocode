/*
 * XREFs of CrmStateMonitorSystemDiskUsageStart
 * Callers:
 *     CrmStateMonitorStart
 * Callees:
 *     CrmRegisterToStateMonitor
 *     CrmStateMonitorStateSizeGet
 *     CrmStateMonitorSystemDiskUsageIndexGet
 *     memcpy_0
 */

int __fastcall CrmStateMonitorSystemDiskUsageStart(char *Context)
{
  _DWORD *v1; // r9
  int v3; // ecx
  unsigned int v4; // eax
  const void *v5; // r9
  void *v6; // r10
  int result; // eax

  v1 = Context + 56;
  *((_QWORD *)Context + 5) = Context + 56;
  v3 = *(_DWORD *)Context;
  *v1 = 100;
  v4 = CrmStateMonitorStateSizeGet(v3);
  memcpy_0(v6, v5, v4);
  result = CrmStateMonitorSystemDiskUsageIndexGet((_DWORD *)Context + 24);
  if ( result == -1073283071 )
  {
    return 0;
  }
  if ( result >= 0 )
  {
    result = TpAllocTimer((PTP_TIMER *)Context + 11, CrmStateMonitorSystemDiskUsageTimerCallback, Context, 0LL);
    if ( result >= 0 )
    {
      return CrmRegisterToStateMonitor(Context + 64, 8LL);
    }
  }
  return result;
}
