/*
 * XREFs of _EdpIsExcludedPath
 * Callers:
 *     EdpIsExcludedFromAutomaticEncryption
 * Callees:
 *     __security_check_cookie
 */

char __fastcall EdpIsExcludedPath(const WCHAR *a1)
{
  int v1; // ebx
  LPCWSTR *i; // rdi
  PCWSTR ppszRootEnd; // [rsp+30h] [rbp-18h] BYREF

  if ( PathCchSkipRoot(a1, &ppszRootEnd) < 0 )
  {
    return 0;
  }
  v1 = 0;
  for ( i = (LPCWSTR *)off_18070FDA0; FindStringOrdinal(0x100000u, ppszRootEnd, -1, *i, -1, 1); ++i )
  {
    if ( (unsigned int)++v1 >= 0xA )
    {
      return 0;
    }
  }
  return 1;
}
