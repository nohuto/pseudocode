/*
 * XREFs of PopPowerRequestStatsCleanup
 * Callers:
 *     PopPowerRequestStatsCreate
 *     PopPowerRequestStatsOnSleepstudySessionChange
 * Callees:
 *     PopPowerRequestStatsFreeId
 *     SleepstudyHelperDestroyBlocker
 */

void __fastcall PopPowerRequestStatsCleanup(__int64 a1)
{
  PVOID *v2; // rcx
  KSPIN_LOCK *v3; // rcx

  v2 = *(PVOID **)(a1 + 8);
  if ( v2 )
  {
    PopPowerRequestStatsFreeId(v2);
  }
  v3 = *(KSPIN_LOCK **)(a1 + 16);
  if ( v3 )
  {
    SleepstudyHelperDestroyBlocker(v3);
  }
}
