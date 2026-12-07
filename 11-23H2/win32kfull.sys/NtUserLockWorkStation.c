/*
 * XREFs of NtUserLockWorkStation
 * Callers:
 *     <none>
 * Callees:
 *     CheckWinstaAttributeAccess
 *     UserSetLastError
 */

BOOL NtUserLockWorkStation(void)
{
  BOOL v0; // ebx
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9

  EnterCrit(0LL, 0LL);
  v0 = 0;
  if ( (unsigned int)CheckWinstaAttributeAccess(16LL) )
  {
    PostWinlogonMessage(1027LL, 0LL);
    v0 = 1;
  }
  else
  {
    UserSetLastError(5);
  }
  UserSessionSwitchLeaveCrit(v2, v1, v3, v4);
  return v0;
}
