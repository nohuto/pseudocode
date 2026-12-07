/*
 * XREFs of PopFanUpdateRunningState
 * Callers:
 *     PopFanWorker
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopFanEndCsFanPeriod
 *     PopReleaseRwLock
 */

void __fastcall PopFanUpdateRunningState(char a1)
{
  int v2; // eax

  PopAcquireRwLockExclusive((unsigned __int64 *)&PopFanLock);
  if ( a1 )
  {
    v2 = PopFanTracking + 1;
  }
  else
  {
    v2 = PopFanTracking - 1;
  }
  PopFanTracking = v2;
  if ( v2 )
  {
    if ( !byte_140C3C9A4 )
    {
      byte_140C3C9A4 = 1;
      qword_140C3C9B0 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
  }
  else if ( byte_140C3C9A4 )
  {
    if ( byte_140C3C9A5 )
    {
      PopFanEndCsFanPeriod();
    }
    qword_140C3C9B0 = 0LL;
    byte_140C3C9A4 = 0;
  }
  PopReleaseRwLock(&PopFanLock);
}
