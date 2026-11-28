/*
 * XREFs of ?GetShellitemNameType@PiiSafeShellitemParsingName@@CA?AW4ShellItemParsingNameType@@PEBG@Z @ 0x180076594
 * Callers:
 *     ?EnsurePiiSafe@PiiSafeShellitemParsingName@@AEBAXXZ @ 0x1800764CC (-EnsurePiiSafe@PiiSafeShellitemParsingName@@AEBAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall PiiSafeShellitemParsingName::GetShellitemNameType(__int64 a1)
{
  wchar_t String2[12]; // [rsp+20h] [rbp-20h] BYREF

  wcscpy(String2, L"search-ms:");
  if ( !wcsncmp((const wchar_t *)a1, String2, 0xAuLL) )
    return 102LL;
  if ( PathIsURLW((LPCWSTR)a1) )
    return 100LL;
  if ( PathIsUNCW((LPCWSTR)a1) )
    return 101LL;
  if ( *(_WORD *)a1 == 58 && *(_WORD *)(a1 + 2) == 58 )
    return 11 - (unsigned int)(*(_WORD *)(a1 + 4) != 123);
  return 10LL;
}
