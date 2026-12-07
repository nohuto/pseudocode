/*
 * XREFs of SleepstudyHelperBlockerActiveDereference
 * Callers:
 *     PopPowerRequestStatsNotifyScenarioStateChange
 *     PopPowerRequestStatsSetActive
 * Callees:
 *     SshpBlockerActiveDereference
 */

__int64 __fastcall SleepstudyHelperBlockerActiveDereference(KSPIN_LOCK *a1)
{
  return SshpBlockerActiveDereference(a1, 1);
}
