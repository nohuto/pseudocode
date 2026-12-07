/*
 * XREFs of CrmStateMonitorTimeSinceBootCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CrmStateMonitorStateSet
 */

void __fastcall CrmStateMonitorTimeSinceBootCallback(
        PTP_CALLBACK_INSTANCE Instance,
        _RTL_SRWLOCK *Context,
        PTP_TIMER Timer)
{
  __int128 v5; // kr00_16
  __int64 v6; // rdx
  LARGE_INTEGER v7; // rcx
  LARGE_INTEGER DueTime; // [rsp+20h] [rbp-48h] BYREF
  _OWORD SystemInformation[3]; // [rsp+28h] [rbp-40h] BYREF

  memset(SystemInformation, 0, sizeof(SystemInformation));
  NtQuerySystemInformation(SystemTimeOfDayInformation, SystemInformation, 0x30u, 0LL);
  CrmStateMonitorStateSet(Context, &Context[8], 8uLL, 0);
  v5 = SystemInformation[0];
  v6 = 20000000 * (__int64)Context[8].Ptr;
  Context[8].Ptr = (PVOID)((__int64)Context[8].Ptr * 2);
  if ( *((__int64 *)&v5 + 1) >= v6 + (__int64)v5 )
  {
    v7.QuadPart = -1LL;
  }
  else
  {
    v7.QuadPart = *((_QWORD *)&v5 + 1) - v6 - v5;
  }
  DueTime = v7;
  TpSetTimer(Timer, &DueTime, 0, 0);
}
