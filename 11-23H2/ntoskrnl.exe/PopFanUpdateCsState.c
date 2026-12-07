/*
 * XREFs of PopFanUpdateCsState
 * Callers:
 *     PopConnectedStandbySettingCallback
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopFanEndCsFanPeriod
 *     PopReleaseRwLock
 */

void __fastcall PopFanUpdateCsState(char a1)
{
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopFanLock);
  if ( a1 )
  {
    if ( byte_140C3C9A5 )
    {
      if ( byte_140C3C9A4 )
      {
        PopFanEndCsFanPeriod();
      }
      qword_140C3C9B8 = 0LL;
      byte_140C3C9A5 = 0;
    }
  }
  else if ( !byte_140C3C9A5 )
  {
    byte_140C3C9A5 = 1;
    qword_140C3C9B8 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  PopReleaseRwLock(&PopFanLock);
}
