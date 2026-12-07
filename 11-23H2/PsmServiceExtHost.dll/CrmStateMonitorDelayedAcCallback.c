/*
 * XREFs of CrmStateMonitorDelayedAcCallback
 * Callers:
 *     <none>
 * Callees:
 *     CrmStateMonitorStateSet
 */

void __fastcall CrmStateMonitorDelayedAcCallback(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v3; // rbx
  _TP_TIMER *v4; // rcx
  int v5; // [rsp+30h] [rbp+8h] BYREF
  LARGE_INTEGER DueTime; // [rsp+40h] [rbp+18h] BYREF

  v3 = a1 - 64;
  v4 = *(_TP_TIMER **)(a1 - 64 + 88);
  if ( *a3 )
  {
    TpSetTimer(v4, 0LL, 0, 0);
    TpWaitForTimer(*(PTP_TIMER *)(v3 + 88), 1u);
    v5 = 0;
    CrmStateMonitorStateSet((_RTL_SRWLOCK *)v3, &v5, 4uLL, 0);
    *(_DWORD *)(v3 + 60) = 0;
  }
  else
  {
    DueTime.QuadPart = -10000000LL * CrmStateMonitorDelayedAcNotificationSequenceSeconds[*(unsigned int *)(v3 + 60)];
    TpSetTimer(v4, &DueTime, 0, 0xEA60u);
  }
}
