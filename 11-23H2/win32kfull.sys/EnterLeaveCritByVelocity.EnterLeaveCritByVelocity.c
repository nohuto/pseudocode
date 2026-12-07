/*
 * XREFs of ??0EnterLeaveCritByVelocity@@QEAA@W4CritOptType@@W4HandleToObjILCheck@@@Z
 * Callers:
 *     NtUserBuildPropList
 *     NtUserCallMsgFilter
 *     NtUserSetWinEventHook
 *     NtUserUnhookWindowsHook
 *     NtUserUnhookWinEvent
 * Callees:
 *     <none>
 */

__int64 __fastcall EnterLeaveCritByVelocity::EnterLeaveCritByVelocity(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx

  if ( (unsigned __int8)ShouldRunShared(a2) )
  {
    EnterSharedCrit(v6, v5);
  }
  else
  {
    EnterCrit(0LL, a3);
  }
  return a1;
}
