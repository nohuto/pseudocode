/*
 * XREFs of ?_IsPathUnderUserProfilesFolder@@YAJPEBG@Z @ 0x1803913FC
 * Callers:
 *     SHGetCorrectOwnerSid @ 0x180391800 (SHGetCorrectOwnerSid.c)
 * Callees:
 *     PathComparePaths @ 0x1800B3310 (PathComparePaths.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall _IsPathUnderUserProfilesFolder(LPCWCH lpString1)
{
  unsigned int v2; // ebx
  LPVOID Context; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  Context = 0LL;
  if ( InitOnceExecuteOnce(&stru_18082B808, InitCachedProfilesPath, 0LL, &Context) )
    LOBYTE(v2) = (PathComparePaths((WCHAR *)Context, lpString1) & 0xC) == 0;
  else
    return (unsigned int)-2147467259;
  return v2;
}
