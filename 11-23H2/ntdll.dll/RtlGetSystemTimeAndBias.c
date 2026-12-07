/*
 * XREFs of RtlGetSystemTimeAndBias
 * Callers:
 *     <none>
 * Callees:
 *     RtlGetCurrentServiceSessionId
 */

KSYSTEM_TIME *RtlGetSystemTimeAndBias(
        KSYSTEM_TIME *__return_ptr retstr,
        KSYSTEM_TIME *TimeZoneBias,
        PLARGE_INTEGER TimeZoneBiasEffectiveStart,
        PLARGE_INTEGER TimeZoneBiasEffectiveEnd)
{
  LARGE_INTEGER *v7; // rbx
  int *p_HighPart; // r11
  __int64 v9; // r10
  LARGE_INTEGER *v10; // r9
  int v11; // edx
  LARGE_INTEGER *SharedData; // r9

  if ( RtlGetCurrentServiceSessionId() )
  {
    SharedData = (LARGE_INTEGER *)NtCurrentPeb()->SharedData;
    p_HighPart = &SharedData[73].HighPart;
    v9 = (__int64)&SharedData[74];
    v7 = SharedData + 76;
    v10 = SharedData + 77;
  }
  else
  {
    v7 = (LARGE_INTEGER *)(&SharedUserData + 968);
    p_HighPart = (_DWORD *)(&SharedUserData + 604);
    v9 = 2147352608LL;
    v10 = (LARGE_INTEGER *)(&SharedUserData + 976);
  }
  while ( 1 )
  {
    v11 = *p_HighPart;
    if ( (*p_HighPart & 1) == 0 )
    {
      while ( HIDWORD(*(_QWORD *)v9) != *(_DWORD *)(v9 + 8) )
      {
        _mm_pause();
      }
      *(_QWORD *)&retstr->LowPart = *(_QWORD *)v9;
      if ( TimeZoneBias )
      {
        *(LARGE_INTEGER *)&TimeZoneBias->LowPart = *v7;
      }
      if ( TimeZoneBiasEffectiveStart )
      {
        *TimeZoneBiasEffectiveStart = *v10;
      }
      while ( SharedUserData.SystemTime.High1Time != SharedUserData.SystemTime.High2Time )
      {
        _mm_pause();
      }
      if ( v11 == *p_HighPart )
      {
        break;
      }
    }
    _mm_pause();
  }
  return *(KSYSTEM_TIME **)&SharedUserData.SystemTime.LowPart;
}
