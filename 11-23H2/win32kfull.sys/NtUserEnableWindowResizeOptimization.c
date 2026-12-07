/*
 * XREFs of NtUserEnableWindowResizeOptimization
 * Callers:
 *     <none>
 * Callees:
 *     GreEnableWindowResizeOptimization
 */

__int64 __fastcall NtUserEnableWindowResizeOptimization(unsigned int a1, int a2, int a3)
{
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9

  EnterCrit(0LL, 0LL);
  v6 = (int)GreEnableWindowResizeOptimization((Gre::Base *)a1, a2, a3);
  UserSessionSwitchLeaveCrit(v8, v7, v9, v10);
  return v6;
}
