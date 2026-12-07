/*
 * XREFs of CrmStateMonitorTimeSinceLogonStart
 * Callers:
 *     CrmStateMonitorStart
 * Callees:
 *     CrmStateMonitorStateSizeGet
 *     memcpy_0
 */

__int64 __fastcall CrmStateMonitorTimeSinceLogonStart(char *Context)
{
  unsigned int v2; // eax
  const void *v3; // r9
  void *v4; // r10
  NTSTATUS v5; // edi
  _TP_TIMER *v6; // rcx
  LARGE_INTEGER DueTime; // [rsp+30h] [rbp+8h] BYREF

  *((_DWORD *)Context + 14) = 0;
  *((_QWORD *)Context + 5) = Context + 56;
  v2 = CrmStateMonitorStateSizeGet(*(_DWORD *)Context);
  memcpy_0(v4, v3, v2);
  v5 = TpAllocTimer((PTP_TIMER *)Context + 9, CrmStateMonitorTimeSinceLogonCallback, Context, 0LL);
  if ( v5 >= 0 )
  {
    v6 = (_TP_TIMER *)*((_QWORD *)Context + 9);
    *((_QWORD *)Context + 8) = 30LL;
    DueTime.QuadPart = -300000000LL;
    TpSetTimer(v6, &DueTime, 0, 0);
  }
  return (unsigned int)v5;
}
