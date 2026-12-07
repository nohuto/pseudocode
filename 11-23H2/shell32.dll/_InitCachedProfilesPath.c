/*
 * XREFs of _InitCachedProfilesPath
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 */

_BOOL8 __fastcall InitCachedProfilesPath(PINIT_ONCE InitOnce, PVOID Parameter, PWSTR *Context)
{
  HRESULT v4; // eax
  PWSTR ppszPath; // [rsp+20h] [rbp-18h] BYREF

  ppszPath = 0LL;
  v4 = SHGetKnownFolderPath(&FOLDERID_UserProfiles, 0x4000u, 0LL, &ppszPath);
  *Context = ppszPath;
  return v4 >= 0;
}
