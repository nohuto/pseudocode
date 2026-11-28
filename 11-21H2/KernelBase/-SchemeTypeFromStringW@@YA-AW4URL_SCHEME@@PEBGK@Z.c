/*
 * XREFs of ?SchemeTypeFromStringW@@YA?AW4URL_SCHEME@@PEBGK@Z @ 0x18003D1B0
 * Callers:
 *     ParseURLW @ 0x18003DC50 (ParseURLW.c)
 * Callees:
 *     StrCmpNICW @ 0x18003BEC0 (StrCmpNICW.c)
 */

__int64 __fastcall SchemeTypeFromStringW(LPCWSTR pszStr1, int nChar)
{
  wchar_t **v3; // rdi
  __int64 v5; // rbx

  v3 = &off_1801F11E0;
  v5 = 0LL;
  while ( nChar != *((_DWORD *)v3 + 3) || StrCmpNICW(pszStr1, *v3, nChar) )
  {
    v5 = (unsigned int)(v5 + 1);
    v3 += 3;
    if ( (unsigned int)v5 >= 0x18 )
      return 0LL;
  }
  return *((unsigned int *)&off_1801F11E0 + 6 * v5 + 2);
}
