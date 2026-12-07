/*
 * XREFs of ?_IsPathUnderUserProfilesFolder@@YAJPEBG@Z
 * Callers:
 *     SHGetCorrectOwnerSid
 * Callees:
 *     __security_check_cookie
 *     PathComparePaths
 */

__int64 __fastcall _IsPathUnderUserProfilesFolder(LPCWCH lpString1)
{
  unsigned int v2; // ebx
  LPVOID Context; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  Context = 0LL;
  if ( InitOnceExecuteOnce(&stru_18082B808, InitCachedProfilesPath, 0LL, &Context) )
  {
    LOBYTE(v2) = (PathComparePaths((WCHAR *)Context, lpString1) & 0xC) == 0;
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v2;
}
