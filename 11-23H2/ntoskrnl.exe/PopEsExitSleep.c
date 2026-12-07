/*
 * XREFs of PopEsExitSleep
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopEsStartTelemetry
 *     PopReleaseRwLock
 */

void PopEsExitSleep()
{
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopEsLock);
  PopEsStartTelemetry();
  PopReleaseRwLock(&PopEsLock);
}
