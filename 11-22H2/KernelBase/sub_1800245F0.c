/*
 * XREFs of sub_1800245F0 @ 0x1800245F0
 * Callers:
 *     UrlIsW @ 0x180021470 (UrlIsW.c)
 *     sub_1800231F4 @ 0x1800231F4 (sub_1800231F4.c)
 *     sub_1800234F4 @ 0x1800234F4 (sub_1800234F4.c)
 *     sub_18005BB94 @ 0x18005BB94 (sub_18005BB94.c)
 *     UrlGetLocationW @ 0x180089A10 (UrlGetLocationW.c)
 * Callees:
 *     StrCmpNCW @ 0x1800246B0 (StrCmpNCW.c)
 *     StrCmpNICW @ 0x180024740 (StrCmpNICW.c)
 */

__int64 __fastcall sub_1800245F0(LPCWSTR pszStr1, int nChar, _DWORD *a3)
{
  __int64 v3; // rbx
  wchar_t **i; // rsi

  v3 = (unsigned int)dword_180383558;
  if ( nChar != *((_DWORD *)&off_180229F00 + 6 * (unsigned int)dword_180383558 + 3)
    || StrCmpNCW(pszStr1, (&off_180229F00)[3 * (unsigned int)dword_180383558], nChar) )
  {
    v3 = 0LL;
    for ( i = &off_180229F00; nChar != *((_DWORD *)i + 3) || StrCmpNICW(pszStr1, *i, nChar); i += 3 )
    {
      v3 = (unsigned int)(v3 + 1);
      if ( (unsigned int)v3 >= 0x18 )
      {
        if ( a3 )
          *a3 = 0;
        return 0LL;
      }
    }
  }
  if ( a3 )
    *a3 = (&off_180229F00)[3 * v3 + 1];
  dword_180383558 = v3;
  return *((unsigned int *)&off_180229F00 + 6 * v3 + 2);
}
