/*
 * XREFs of NtUserIsMouseInputEnabled
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall NtUserIsMouseInputEnabled(__int64 a1, __int64 a2)
{
  _BOOL8 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9

  EnterSharedCrit(a1, a2);
  v2 = ((gCursorSuppressionState - 1) & 0xFFFFFFFB) != 0;
  UserSessionSwitchLeaveCrit(v4, v3, v5, v6);
  return v2;
}
