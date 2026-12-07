/*
 * XREFs of PopEsEnterSleepShutdown
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopCurrentPowerState
 *     PopEsSnapTelemetry
 *     PopReleaseRwLock
 */

void PopEsEnterSleepShutdown()
{
  _OWORD v0[2]; // [rsp+20h] [rbp-28h] BYREF

  memset(v0, 0, sizeof(v0));
  PopCurrentPowerState(v0);
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopEsLock);
  PopEsSnapTelemetry((__int64)v0);
  PopEsLastStateChangeTimeStamp = 0LL;
  PopReleaseRwLock(&PopEsLock);
}
