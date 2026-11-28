/*
 * XREFs of _EdpIsExcludedPath @ 0x1805298EC
 * Callers:
 *     EdpIsExcludedFromAutomaticEncryption @ 0x18052971C (EdpIsExcludedFromAutomaticEncryption.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

char __fastcall EdpIsExcludedPath(const WCHAR *a1)
{
  int v1; // ebx
  LPCWSTR *i; // rdi
  PCWSTR ppszRootEnd; // [rsp+30h] [rbp-18h] BYREF

  if ( PathCchSkipRoot(a1, &ppszRootEnd) < 0 )
    return 0;
  v1 = 0;
  for ( i = (LPCWSTR *)off_18065BC70; FindStringOrdinal(0x100000u, ppszRootEnd, -1, *i, -1, 1); ++i )
  {
    if ( (unsigned int)++v1 >= 0xA )
      return 0;
  }
  return 1;
}
