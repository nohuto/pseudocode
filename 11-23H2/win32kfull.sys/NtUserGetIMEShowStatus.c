/*
 * XREFs of NtUserGetIMEShowStatus
 * Callers:
 *     <none>
 * Callees:
 *     _GetIMEShowStatus
 */

LOGICAL NtUserGetIMEShowStatus(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  LOGICAL IMEShowStatus; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9

  EnterCrit(0LL, 0LL);
  IMEShowStatus = GetIMEShowStatus(v1, v0, v2);
  UserSessionSwitchLeaveCrit(v5, v4, v6, v7);
  return IMEShowStatus;
}
