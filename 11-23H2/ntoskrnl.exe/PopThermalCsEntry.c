/*
 * XREFs of PopThermalCsEntry
 * Callers:
 *     PopSleepstudyStartNextSession
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopQueueWorkItem
 *     PopReleaseRwLock
 *     PopThermalStandbyEndTracking
 *     PopTraceThermalStandbyInitiated
 */

char __fastcall PopThermalCsEntry(char a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8

  PopAcquireRwLockExclusive((unsigned __int64 *)&PopSystemThermalInfo);
  LOBYTE(word_140C3C810) = 0;
  if ( a1 )
  {
    byte_140C3C81D = 1;
    LOBYTE(v3) = byte_140C3C81C;
    qword_140C3C820 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    PopTraceThermalStandbyInitiated(v3);
  }
  if ( !dword_140C3C814 )
  {
    PopThermalStandbyEndTracking(0LL, v2, v4);
  }
  PopReleaseRwLock(&PopSystemThermalInfo);
  return PopQueueWorkItem((__int64)&unk_140C3C8C8, DelayedWorkQueue);
}
