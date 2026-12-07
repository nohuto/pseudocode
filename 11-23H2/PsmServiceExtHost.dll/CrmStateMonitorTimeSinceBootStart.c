/*
 * XREFs of CrmStateMonitorTimeSinceBootStart
 * Callers:
 *     CrmStateMonitorStart
 * Callees:
 *     __security_check_cookie
 *     CrmStateMonitorStateSizeGet
 *     memcpy_0
 */

__int64 __fastcall CrmStateMonitorTimeSinceBootStart(char *Context)
{
  unsigned int v2; // eax
  const void *v3; // r9
  void *v4; // r10
  NTSTATUS v5; // edi
  __int64 v6; // r8
  __int64 v7; // rdx
  LARGE_INTEGER v8; // rdx
  _TP_TIMER *v9; // rcx
  LARGE_INTEGER DueTime; // [rsp+20h] [rbp-48h] BYREF
  _QWORD SystemInformation[6]; // [rsp+28h] [rbp-40h] BYREF

  *((_DWORD *)Context + 14) = 0;
  *((_QWORD *)Context + 5) = Context + 56;
  v2 = CrmStateMonitorStateSizeGet(*(_DWORD *)Context);
  memcpy_0(v4, v3, v2);
  NtQuerySystemInformation(SystemTimeOfDayInformation, SystemInformation, 0x30u, 0LL);
  v5 = TpAllocTimer((PTP_TIMER *)Context + 9, CrmStateMonitorTimeSinceBootCallback, Context, 0LL);
  if ( v5 >= 0 )
  {
    v6 = SystemInformation[0];
    v7 = SystemInformation[1];
    *((_QWORD *)Context + 8) = 30LL;
    if ( v7 >= v6 + 300000000 )
    {
      v8.QuadPart = -1LL;
    }
    else
    {
      v8.QuadPart = v7 - v6 - 300000000;
    }
    v9 = (_TP_TIMER *)*((_QWORD *)Context + 9);
    DueTime = v8;
    TpSetTimer(v9, &DueTime, 0, 0);
  }
  return (unsigned int)v5;
}
