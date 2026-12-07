/*
 * XREFs of ??0EnterLeaveCritByVelocityWithDispositionOverride@@QEAA@W4CritOptType@@_NW4HandleToObjILCheck@@@Z
 * Callers:
 *     NtUserSetWindowsHookEx
 * Callees:
 *     <none>
 */

__int64 __fastcall EnterLeaveCritByVelocityWithDispositionOverride::EnterLeaveCritByVelocityWithDispositionOverride(
        __int64 a1,
        __int64 a2,
        char a3,
        unsigned int a4)
{
  __int64 v6; // rdx
  __int64 v7; // rcx

  if ( a3 || !(unsigned __int8)ShouldRunShared(5LL) )
  {
    EnterCrit(0LL, a4);
  }
  else
  {
    EnterSharedCrit(v7, v6);
  }
  return a1;
}
