/*
 * XREFs of NtUserUnhookWindowsHook
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritByVelocity@@QEAA@W4CritOptType@@W4HandleToObjILCheck@@@Z
 *     zzzUnhookWindowsHook
 */

LOGICAL NtUserUnhookWindowsHook(LONG FilterType, HOOKPROC FilterProc)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  char v9; // [rsp+40h] [rbp+18h] BYREF

  EnterLeaveCritByVelocity::EnterLeaveCritByVelocity((__int64)&v9, 5u, 0);
  LODWORD(FilterProc) = zzzUnhookWindowsHook(FilterType, (__int64)FilterProc);
  UserSessionSwitchLeaveCrit(v5, v4, v6, v7);
  return (unsigned int)FilterProc;
}
