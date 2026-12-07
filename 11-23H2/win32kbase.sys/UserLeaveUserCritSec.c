/*
 * XREFs of UserLeaveUserCritSec
 * Callers:
 *     <none>
 * Callees:
 *     UserSessionSwitchLeaveCrit
 */

void __fastcall UserLeaveUserCritSec(__int64 a1)
{
  UserSessionSwitchLeaveCrit(a1);
}
