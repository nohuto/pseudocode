/*
 * XREFs of PopClearConnectedStandbyMarker
 * Callers:
 *     PopCaptureSleepStudyStatistics
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopBsdHandleRequest
 *     PopReleaseRwLock
 */

void __fastcall PopClearConnectedStandbyMarker(int a1)
{
  if ( !PopBsdSkipLogging )
  {
    PopAcquireRwLockExclusive((unsigned __int64 *)&PopBsdUpdateLock);
    *(_QWORD *)&PopBsdPowerTransition = 0LL;
    BYTE8(PopBsdPowerTransition) &= ~2u;
    BYTE11(PopBsdPowerTransition) ^= (BYTE11(PopBsdPowerTransition) ^ a1) & 0x3F;
    BYTE7(xmmword_140CF7C90) = BYTE7(xmmword_140CF7C90) & 0xF | (16 * HIBYTE(a1));
    PopBsdHandleRequest(3);
    PopReleaseRwLock(&PopBsdUpdateLock);
  }
}
