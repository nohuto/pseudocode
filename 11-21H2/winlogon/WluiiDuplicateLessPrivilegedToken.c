/*
 * XREFs of WluiiDuplicateLessPrivilegedToken @ 0x140032D78
 * Callers:
 *     WluiStartup @ 0x140032C74 (WluiStartup.c)
 * Callees:
 *     WluiiReleaseLessPrivilegedToken @ 0x140032DC0 (WluiiReleaseLessPrivilegedToken.c)
 */

BOOL __fastcall WluiiDuplicateLessPrivilegedToken(HANDLE hExistingToken)
{
  WluiiReleaseLessPrivilegedToken();
  return DuplicateTokenEx(hExistingToken, 0xBu, 0LL, SecurityAnonymous, TokenPrimary, &hObject);
}
