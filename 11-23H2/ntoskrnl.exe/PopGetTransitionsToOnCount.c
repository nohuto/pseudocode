/*
 * XREFs of PopGetTransitionsToOnCount
 * Callers:
 *     PopSetSleepMarker
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 */

__int64 PopGetTransitionsToOnCount()
{
  unsigned int v0; // ebx

  PopAcquireRwLockExclusive((unsigned __int64 *)&PopTelemetryOsState);
  v0 = dword_140C3C408;
  PopReleaseRwLock(&PopTelemetryOsState);
  return v0;
}
