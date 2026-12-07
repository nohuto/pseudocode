/*
 * XREFs of PpmCheckStart
 * Callers:
 *     PpmCheckCustomRun
 *     PpmCheckPeriodicStart
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 *     PpmCheckRun
 *     PpmPerfSetAllDomainsToUpdate
 *     RtlGetInterruptTimePrecise
 */

void __fastcall PpmCheckStart(int a1)
{
  __int64 v1; // rdi
  int v2; // ebx
  REGHANDLE v3; // rsi
  int v4; // edx
  int v5; // [rsp+30h] [rbp-50h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+38h] [rbp-48h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp-40h] BYREF
  LARGE_INTEGER *p_PerformanceCounter; // [rsp+50h] [rbp-30h]
  __int64 v9; // [rsp+58h] [rbp-28h]
  int *v10; // [rsp+60h] [rbp-20h]
  __int64 v11; // [rsp+68h] [rbp-18h]

  v1 = a1;
  PpmCheckCurrentPipelineId = a1;
  PpmCheckTime = RtlGetInterruptTimePrecise(&PerformanceCounter);
  v2 = 0;
  PerformanceCounter.QuadPart = PpmCheckLastEffectiveExecutionTime;
  v5 = v1;
  if ( PpmEtwRegistered )
  {
    v3 = PpmEtwHandle;
    if ( EtwEventEnabled(PpmEtwHandle, &PPM_ETW_PERF_CHECK_START) )
    {
      *(_QWORD *)&UserData.Size = 8LL;
      UserData.Ptr = (ULONGLONG)&PpmCheckTime;
      v9 = 8LL;
      p_PerformanceCounter = &PerformanceCounter;
      v11 = 4LL;
      v10 = &v5;
      EtwWrite(v3, &PPM_ETW_PERF_CHECK_START, 0LL, 3u, &UserData);
    }
  }
  PpmCheckPipeline = *(_QWORD *)(PpmCheckPipelines + 8 * v1);
  if ( !PpmCheckPipeline )
  {
    PpmCheckPipeline = *(_QWORD *)PpmCheckPipelines;
  }
  PpmCheckPipelineIndex = 0;
  LOBYTE(v2) = (unsigned __int64)PpmPerfDeadlineBoostExpiration >= *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  if ( __PAIR64__(PpmCheckDeadlineBoostActive, PpmCheckLatencyBoostActive) != __PAIR64__(
                                                                                v2,
                                                                                (unsigned __int64)PpmPerfLatencyBoostExpiration >= *(_QWORD *)&SharedUserData.InterruptTime.LowPart) )
  {
    PpmPerfSetAllDomainsToUpdate();
    PpmCheckLatencyBoostActive = v4;
    PpmCheckDeadlineBoostActive = v2;
  }
  PpmCheckRun(0LL, 0LL, 0LL, 0LL);
}
