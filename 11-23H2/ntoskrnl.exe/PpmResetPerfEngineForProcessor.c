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

__int64 __fastcall PpmResetPerfEngineForProcessor(__int64 a1, char a2)
{
  __int64 i; // rbx
  __int64 j; // rdi
  __int64 v6; // rcx
  void (__fastcall *v7)(_QWORD); // rax
  __int64 v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // rsi
  ULONGLONG InterruptTimePrecise; // rax
  __int64 v12; // r8
  void (__fastcall *v13)(_QWORD); // rax
  __int64 k; // rsi
  __int64 v15; // rcx
  int v16; // eax
  void (__fastcall *v17)(_QWORD); // rax
  LARGE_INTEGER PerformanceCounter; // [rsp+40h] [rbp+8h] BYREF

  if ( !*(_DWORD *)(a1 + 36) )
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
  v8 = a1 + 33968;
  v9 = *(_QWORD *)(a1 + 33968);
  v10 = *(_QWORD *)(a1 + 33976);
  if ( v9 && v10 )
  {
    if ( a2 )
    {
      if ( *(_QWORD *)(v9 + 408) )
      {
        InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
        LOBYTE(v12) = 1;
        (*(void (__fastcall **)(_QWORD, ULONGLONG, __int64))(v9 + 408))(*(_QWORD *)(v10 + 8), InterruptTimePrecise, v12);
      }
    }
    else
    {
      v13 = *(void (__fastcall **)(_QWORD))(v9 + 368);
      if ( v13 )
      {
        v13(*(_QWORD *)(v10 + 8));
      }
    }
    if ( v8 == *(_QWORD *)(v9 + 16) )
    {
      for ( k = 0LL; (unsigned int)k < *(_DWORD *)(v9 + 296); k = (unsigned int)(k + 1) )
      {
        v15 = *(_QWORD *)(v9 + 312) + 144 * k;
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
            v17 = *(void (__fastcall **)(_QWORD))(v9 + 368);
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
    return PpmResetPerfTimes(v8);
  }
  else
  {
    return PpmHeteroHgsProcessorThreadFeedbackInit();
  }
}
