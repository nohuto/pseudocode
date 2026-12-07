/*
 * XREFs of CrmStateMonitorPostResumeSuspendCallback
 * Callers:
 *     <none>
 * Callees:
 *     CrmRegisterToStateMonitor
 *     CrmStateMonitorPostResumeSetAndReset
 */

void __fastcall CrmStateMonitorPostResumeSuspendCallback(__int64 a1, __int64 a2, int *a3)
{
  int v3; // edi
  __int64 v4; // rbx
  _TP_TIMER *v5; // rcx
  LARGE_INTEGER DueTime; // [rsp+30h] [rbp+8h] BYREF

  v3 = *a3;
  v4 = a1 - 64;
  if ( !*a3 && *(_DWORD *)(v4 + 88) )
  {
    TpSetTimer(*(PTP_TIMER *)(v4 + 144), 0LL, 0, 0);
    TpWaitForTimer(*(PTP_TIMER *)(v4 + 144), 1u);
    CrmStateMonitorPostResumeSetAndReset((_RTL_SRWLOCK *)v4, 0);
    *(_DWORD *)(v4 + 168) = 0;
    *(_OWORD *)(v4 + 152) = 0LL;
    CrmRegisterToStateMonitor(v4 + 96, 24);
    *(_DWORD *)(v4 + 188) = 0;
    *(_OWORD *)(v4 + 172) = 0LL;
    CrmRegisterToStateMonitor(v4 + 120, 25);
    v5 = *(_TP_TIMER **)(v4 + 144);
    DueTime.QuadPart = -3000000000LL;
    TpSetTimer(v5, &DueTime, 0, 0x7D0u);
  }
  *(_DWORD *)(v4 + 88) = v3;
}
