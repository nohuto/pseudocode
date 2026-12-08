/*
 * XREFs of KeAbPreWakeupHandle
 * Callers:
 *     ExpCommitWakeResourceShared
 *     ExpReleaseResourceExclusiveForThreadLite
 *     ExpReleaseResourceSharedForThreadLite
 *     ExpWakePushLock
 *     KeWakeWaitChain
 * Callees:
 *     KiAbApplyWakeupBoost
 */

void __fastcall KeAbPreWakeupHandle(__int64 a1, char a2, int a3)
{
  KiAbApplyWakeupBoost(a2, a1, a3);
}
