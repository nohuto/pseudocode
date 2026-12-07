/*
 * XREFs of KeAbPreWakeupThread
 * Callers:
 *     KeReleaseMutantEx
 *     KeSetEventBoostPriorityEx
 * Callees:
 *     KiAbApplyWakeupBoost
 *     KiAbFindWakeupLockEntry
 */

void __fastcall KeAbPreWakeupThread(__int64 a1, __int64 a2, char a3)
{
  __int64 WakeupLockEntry; // rax
  __int64 v5; // r9

  WakeupLockEntry = KiAbFindWakeupLockEntry(a2, a1);
  if ( WakeupLockEntry )
  {
    KiAbApplyWakeupBoost(a3, WakeupLockEntry, 1, v5);
  }
}
