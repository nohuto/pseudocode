/*
 * XREFs of CrmStateMonitorLogDataGet
 * Callers:
 *     CrmLogStateMonitorRundown
 *     CrmStateMonitorCPUUsageTimerCallback
 *     CrmStateMonitorGPUUsageTimerCallback
 *     CrmStateMonitorPostResumeUsageCallback
 *     CrmStateMonitorPostShellReadyUsageCallback
 *     CrmStateMonitorStateSet
 *     CrmStateMonitorSystemDiskUsageTimerCallback
 *     CrmStateMonitorTimeSinceBootCallback
 *     CrmStateMonitorTimeSinceLogonCallback
 * Callees:
 *     CrmStateMonitorStateSizeGet
 *     memcpy_0
 */

__int64 __fastcall CrmStateMonitorLogDataGet(__int64 a1, __int64 a2, const void *a3)
{
  unsigned int v6; // esi
  const void *v7; // rdx
  BOOL v8; // edx
  __int64 result; // rax

  *(_OWORD *)a2 = 0LL;
  *(_OWORD *)(a2 + 16) = 0LL;
  *(_OWORD *)(a2 + 32) = 0LL;
  *(_OWORD *)(a2 + 48) = 0LL;
  *(_OWORD *)(a2 + 64) = 0LL;
  *(_OWORD *)(a2 + 80) = 0LL;
  *(_QWORD *)(a2 + 96) = 0LL;
  v6 = CrmStateMonitorStateSizeGet(*(_DWORD *)a1);
  memcpy_0((void *)(a2 + 40), *(const void **)(a1 + 40), v6);
  if ( a3 )
  {
    v7 = a3;
  }
  else
  {
    v7 = *(const void **)(a1 + 40);
  }
  memcpy_0((void *)a2, v7, v6);
  v8 = 1;
  if ( *(_DWORD *)a1 == 5 && a3 )
  {
    v8 = *(_DWORD *)a2 == 20 * (*(_DWORD *)a2 / 0x14u);
  }
  *(_QWORD *)(a2 + 88) = *(_QWORD *)(a1 + 48);
  result = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  *(_QWORD *)(a2 + 80) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  if ( v8 )
  {
    *(_QWORD *)(a1 + 48) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  else
  {
    *(_DWORD *)(a2 + 96) = 1;
  }
  return result;
}
