/*
 * XREFs of PopIrpWatchdog
 * Callers:
 *     <none>
 * Callees:
 *     PopIrpWatchdogBugcheck
 */

void __fastcall __noreturn PopIrpWatchdog(__int64 a1, __int64 a2)
{
  PopIrpWatchdogBugcheck(a2);
}
