/*
 * XREFs of sub_180060FF8 @ 0x180060FF8
 * Callers:
 *     sub_18001FC10 @ 0x18001FC10 (sub_18001FC10.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180060FF8(wchar_t *String1, __int64 a2, _DWORD *a3)
{
  switch ( a2 )
  {
    case 3LL:
      if ( !wcsnicmp(String1, L"x86", 3uLL) )
      {
        *a3 = 0;
        return 0LL;
      }
      if ( !wcsnicmp(String1, L"arm", 3uLL) )
      {
        *a3 = 5;
        return 0LL;
      }
      if ( !wcsnicmp(String1, L"x64", 3uLL) )
      {
        *a3 = 9;
        return 0LL;
      }
      break;
    case 5LL:
      if ( !wcsnicmp(String1, L"arm64", 5uLL) )
      {
        *a3 = 12;
        return 0LL;
      }
      break;
    case 6LL:
      if ( !wcsnicmp(String1, L"x86a64", 6uLL) )
      {
        *a3 = 14;
        return 0LL;
      }
      break;
    case 7LL:
      if ( !wcsnicmp(String1, L"neutral", 7uLL) )
      {
        *a3 = 11;
        return 0LL;
      }
      if ( !wcsnicmp(String1, L"unknown", 7uLL) )
      {
        *a3 = 0xFFFF;
        return 0LL;
      }
      break;
  }
  return 87LL;
}
