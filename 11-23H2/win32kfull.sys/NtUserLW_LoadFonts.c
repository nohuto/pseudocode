/*
 * XREFs of NtUserLW_LoadFonts
 * Callers:
 *     <none>
 * Callees:
 *     xxxLW_LoadFonts
 */

LOGICAL NtUserLW_LoadFonts(LOGICAL Remote)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  LOGICAL Fonts; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9

  EnterCrit(0LL, 0LL);
  Fonts = xxxLW_LoadFonts(Remote, v2, v3, v4);
  UserSessionSwitchLeaveCrit(v7, v6, v8, v9);
  return Fonts;
}
