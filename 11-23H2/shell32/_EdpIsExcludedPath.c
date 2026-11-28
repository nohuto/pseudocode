/*
 * XREFs of _EdpIsExcludedPath @ 0x1805C4118
 * Callers:
 *     EdpIsExcludedFromAutomaticEncryption @ 0x1805C3F3C (EdpIsExcludedFromAutomaticEncryption.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

char __fastcall EdpIsExcludedPath(const WCHAR *a1)
{
  int v1; // ebx
  LPCWSTR *i; // rdi
  PCWSTR ppszRootEnd; // [rsp+30h] [rbp-18h] BYREF

  if ( PathCchSkipRoot(a1, &ppszRootEnd) < 0 )
    return 0;
  v1 = 0;
  for ( i = (LPCWSTR *)off_18070FDA0; FindStringOrdinal(0x100000u, ppszRootEnd, -1, *i, -1, 1); ++i )
  {
    if ( (unsigned int)++v1 >= 0xA )
      return 0;
  }
  return 1;
}
