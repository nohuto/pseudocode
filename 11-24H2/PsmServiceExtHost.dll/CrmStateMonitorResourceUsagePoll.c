/*
 * XREFs of CrmStateMonitorResourceUsagePoll
 * Callers:
 *     CrmIsolatedPollingWorkerNpuUsageTimerCallback
 *     CrmStateMonitorResourceUsageTimerCallback
 * Callees:
 *     CrmStateMonitorResourceUsageQuery
 *     CrmStateMonitorStateSet
 */

LARGE_INTEGER __fastcall CrmStateMonitorResourceUsagePoll(__int64 a1, int *a2, LONGLONG *a3)
{
  int v4; // eax
  LONGLONG v5; // rdi
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rax
  LARGE_INTEGER result; // rax
  int v9; // [rsp+40h] [rbp+8h] BYREF
  LARGE_INTEGER InterruptTime; // [rsp+48h] [rbp+10h] BYREF
  LONGLONG v11; // [rsp+58h] [rbp+20h] BYREF

  InterruptTime.QuadPart = 0LL;
  v11 = 0LL;
  if ( a2 )
  {
    v4 = *a2;
    v5 = *a3;
  }
  else
  {
    v4 = CrmStateMonitorResourceUsageQuery((_QWORD *)(a1 + 104), *(_DWORD *)a1, &v11);
    v5 = v11;
  }
  if ( v4 < 0 )
  {
    v5 = 0LL;
  }
  RtlQueryUnbiasedInterruptTime(&InterruptTime);
  v6 = InterruptTime.QuadPart - *(_QWORD *)(a1 + 96);
  if ( v5 == -1 )
  {
    v5 = InterruptTime.QuadPart - *(_QWORD *)(a1 + 96);
  }
  if ( v6 )
  {
    v7 = 100 * v5 / v6;
  }
  else
  {
    LODWORD(v7) = 100;
  }
  v9 = v7;
  CrmStateMonitorStateSet((_RTL_SRWLOCK *)a1, &v9, 4uLL, 0);
  result = InterruptTime;
  *(LARGE_INTEGER *)(a1 + 96) = InterruptTime;
  return result;
}
