/*
 * XREFs of NtUserLoadCursorsAndIcons
 * Callers:
 *     <none>
 * Callees:
 *     ?_LoadCursorsAndIcons@@YAHXZ
 */

LOGICAL NtUserLoadCursorsAndIcons(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  LOGICAL CursorsAndIcons; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9

  EnterCrit(0LL, 0LL);
  CursorsAndIcons = _LoadCursorsAndIcons(v1, v0);
  UserSessionSwitchLeaveCrit(v4, v3, v5, v6);
  return CursorsAndIcons;
}
