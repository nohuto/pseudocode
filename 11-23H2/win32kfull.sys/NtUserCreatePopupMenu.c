/*
 * XREFs of NtUserCreatePopupMenu
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalCreateMenu@@YAPEAUtagMENU@@H@Z
 */

HMENU NtUserCreatePopupMenu(void)
{
  __int64 v0; // rdx
  __int64 v1; // r8
  struct tagMENU *Menu; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  HMENU v7; // rbx

  EnterCrit(0LL, 0LL);
  Menu = InternalCreateMenu(1, v0, v1);
  v7 = 0LL;
  if ( Menu )
  {
    v7 = *(HMENU *)Menu;
  }
  UserSessionSwitchLeaveCrit(v4, v3, v5, v6);
  return v7;
}
