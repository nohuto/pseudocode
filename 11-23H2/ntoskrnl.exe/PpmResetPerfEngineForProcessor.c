/*
 * XREFs of PpmResetPerfEngineForProcessor
 * Callers:
 *     PopHandleNextState
 * Callees:
 *     _guard_dispatch_icall
 *     PpmHeteroHgsProcessorThreadFeedbackInit
 *     PpmResetPerfTimes
 *     RtlGetInterruptTimePrecise
 */

__int64 __fastcall PpmResetPerfEngineForProcessor(struct _KPRCB *a1, char a2)
{
  __int64 i; // rbx
  __int64 j; // rdi
  __int64 v6; // rcx
  void (__fastcall *v7)(_QWORD); // rax
  _PROC_PERF_CHECK_CONTEXT *p_CheckContext; // rdi
  _PROC_PERF_DOMAIN *Domain; // rbx
  _PROC_PERF_CONSTRAINT *Constraint; // rsi
  ULONGLONG InterruptTimePrecise; // rax
  __int64 v12; // r8
  void (__fastcall *ReinitializeHandler)(unsigned __int64); // rax
  __int64 k; // rsi
  __int64 v15; // rcx
  int v16; // eax
  void (__fastcall *v17)(unsigned __int64); // rax
  LARGE_INTEGER PerformanceCounter; // [rsp+40h] [rbp+8h] BYREF

  if ( !a1->Number )
  {
    for ( i = PpmPerfDomainHead; (__int64 *)i != &PpmPerfDomainHead; i = *(_QWORD *)i )
    {
      if ( *(_DWORD *)(i + 304) )
      {
        for ( j = 0LL; (unsigned int)j < *(_DWORD *)(i + 296); j = (unsigned int)(j + 1) )
        {
          v6 = *(_QWORD *)(i + 312) + 144 * j;
          if ( a2 )
          {
            if ( *(_DWORD *)(v6 + 16) == 1 )
            {
              PpmResetPerfTimes(*(_QWORD *)v6);
            }
          }
          else
          {
            v7 = *(void (__fastcall **)(_QWORD))(i + 368);
            if ( v7 )
            {
              v7(*(_QWORD *)(v6 + 8));
            }
          }
        }
      }
    }
  }
  p_CheckContext = &a1->PowerState.CheckContext;
  Domain = a1->PowerState.CheckContext.Domain;
  Constraint = a1->PowerState.CheckContext.Constraint;
  if ( Domain && Constraint )
  {
    if ( a2 )
    {
      if ( Domain->PerfUpdateHwDebugData )
      {
        InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
        LOBYTE(v12) = 1;
        Domain->PerfUpdateHwDebugData(Constraint->PerfContext, InterruptTimePrecise, v12);
      }
    }
    else
    {
      ReinitializeHandler = Domain->ReinitializeHandler;
      if ( ReinitializeHandler )
      {
        ReinitializeHandler(Constraint->PerfContext);
      }
    }
    if ( p_CheckContext == Domain->Master )
    {
      for ( k = 0LL; (unsigned int)k < Domain->ProcessorCount; k = (unsigned int)(k + 1) )
      {
        v15 = (__int64)&Domain->Processors[k];
        v16 = *(_DWORD *)(v15 + 16);
        if ( v16 )
        {
          if ( a2 )
          {
            if ( v16 == 1 )
            {
              PpmResetPerfTimes(*(_QWORD *)v15);
            }
          }
          else
          {
            v17 = Domain->ReinitializeHandler;
            if ( v17 )
            {
              v17(*(_QWORD *)(v15 + 8));
            }
          }
        }
      }
    }
  }
  if ( a2 )
  {
    return PpmResetPerfTimes((__int64)p_CheckContext);
  }
  else
  {
    return PpmHeteroHgsProcessorThreadFeedbackInit();
  }
}
