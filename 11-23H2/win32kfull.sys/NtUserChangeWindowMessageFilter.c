/*
 * XREFs of NtUserChangeWindowMessageFilter
 * Callers:
 *     <none>
 * Callees:
 *     _ChangeWindowMessageFilter
 */

LOGICAL NtUserChangeWindowMessageFilter(ULONG Message, ULONG Flag)
{
  LOGICAL v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9

  EnterCrit(0LL, 0LL);
  v4 = ChangeWindowMessageFilter(Message, Flag);
  UserSessionSwitchLeaveCrit(v6, v5, v7, v8);
  return v4;
}
