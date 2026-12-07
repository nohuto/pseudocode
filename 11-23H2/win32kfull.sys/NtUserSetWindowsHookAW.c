/*
 * XREFs of NtUserSetWindowsHookAW
 * Callers:
 *     <none>
 * Callees:
 *     ?NtUserSetWindowsHookAW_Body@@YAPEAUHHOOK__@@HP6A_JH_K_J@ZK@Z
 */

__int64 __fastcall NtUserSetWindowsHookAW(__int64 a1, __int64 (*a2)(int, unsigned __int64, __int64), char a3)
{
  int v5; // esi
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9

  v5 = a1;
  EnterSharedCrit(a1, a2);
  v6 = NtUserSetWindowsHookAW_Body(v5, a2, a3);
  UserSessionSwitchLeaveCrit(v8, v7, v9, v10);
  return v6;
}
