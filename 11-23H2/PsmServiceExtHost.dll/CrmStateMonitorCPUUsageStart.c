/*
 * XREFs of CrmStateMonitorCPUUsageStart
 * Callers:
 *     CrmStateMonitorStart
 * Callees:
 *     __security_check_cookie
 *     CrmRegisterToStateMonitor
 *     CrmStateMonitorStateSizeGet
 *     memcpy_0
 */

NTSTATUS __fastcall CrmStateMonitorCPUUsageStart(char *Context)
{
  _DWORD *v1; // r9
  int v3; // ecx
  unsigned int v4; // eax
  const void *v5; // r9
  void *v6; // r10
  NTSTATUS result; // eax
  _BYTE SystemInformation[64]; // [rsp+20h] [rbp-58h] BYREF

  v1 = Context + 56;
  *((_QWORD *)Context + 5) = Context + 56;
  v3 = *(_DWORD *)Context;
  *v1 = 100;
  v4 = CrmStateMonitorStateSizeGet(v3);
  memcpy_0(v6, v5, v4);
  result = NtQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL);
  if ( result >= 0 )
  {
    Context[96] = SystemInformation[56];
    result = TpAllocTimer((PTP_TIMER *)Context + 11, CrmStateMonitorCPUUsageTimerCallback, Context, 0LL);
    if ( result >= 0 )
    {
      return CrmRegisterToStateMonitor(Context + 64, 8LL);
    }
  }
  return result;
}
