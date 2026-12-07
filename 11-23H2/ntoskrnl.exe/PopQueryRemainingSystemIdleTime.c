/*
 * XREFs of PopQueryRemainingSystemIdleTime
 * Callers:
 *     PopCaptureSleepStudyStatistics
 * Callees:
 *     Feature_PowerEventProcessorSystemIdle__private_ReportDeviceUsage
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 */

void __fastcall PopQueryRemainingSystemIdleTime(int *a1, _DWORD *a2)
{
  char *v4; // r8
  __int64 v5; // r10
  unsigned __int64 v6; // rcx
  int v7; // eax

  PopAcquireRwLockExclusive((unsigned __int64 *)&PopSystemIdleLock);
  *a1 = 0;
  if ( !PopPlatformAoAc )
  {
    Feature_PowerEventProcessorSystemIdle__private_ReportDeviceUsage();
  }
  *a2 = PopSystemIdleContext;
  if ( dword_140C09804 )
  {
    v4 = (char *)&unk_140C09820;
    v5 = 4LL;
    do
    {
      if ( !v4[8] )
      {
        v6 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x989680uLL - *(_QWORD *)v4;
        if ( v6 <= (unsigned int)dword_140C09804 )
        {
          v7 = *a1;
          if ( *a1 <= (unsigned int)(dword_140C09804 - v6) )
          {
            v7 = dword_140C09804 - v6;
          }
          *a1 = v7;
        }
      }
      v4 += 56;
      --v5;
    }
    while ( v5 );
  }
  else
  {
    *a1 = -1;
  }
  PopReleaseRwLock(&PopSystemIdleLock);
}
