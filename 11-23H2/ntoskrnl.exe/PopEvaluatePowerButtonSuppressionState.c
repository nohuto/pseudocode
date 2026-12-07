/*
 * XREFs of PopEvaluatePowerButtonSuppressionState
 * Callers:
 *     PopLidSwitchReliabilityUpdateCallback
 * Callees:
 *     _guard_dispatch_icall
 *     PopAcquireRwLockExclusive
 *     PopBsdHandleRequest
 *     PopReleaseRwLock
 */

__int64 PopEvaluatePowerButtonSuppressionState()
{
  char v0; // di
  unsigned int v1; // esi
  unsigned __int8 v2; // bl

  v0 = byte_140C39940;
  v1 = 0;
  v2 = byte_140C39940;
  if ( !BYTE1(PopPowerButtonSuppression) && byte_140C39940 == 1 )
  {
    v2 = 2;
  }
  if ( HIDWORD(PopPowerButtonSuppression) == v2 )
  {
    PopReleaseRwLock(&xmmword_140C39930);
  }
  else
  {
    HIDWORD(PopPowerButtonSuppression) = v2;
    PopReleaseRwLock(&xmmword_140C39930);
    v1 = -1073741822;
    if ( qword_140C6B080 )
    {
      v1 = qword_140C6B080(v2);
    }
    _InterlockedIncrement(&PopPowerButtonSuppressionActionCount);
  }
  if ( !PopBsdSkipLogging )
  {
    PopAcquireRwLockExclusive((unsigned __int64 *)&PopBsdUpdateLock);
    BYTE3(PopBsdPowerTransitionExtension) = v0;
    BYTE4(PopBsdPowerTransitionExtension) = v2;
    PopBsdHandleRequest(2);
    PopReleaseRwLock(&PopBsdUpdateLock);
  }
  return v1;
}
