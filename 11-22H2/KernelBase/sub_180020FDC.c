/*
 * XREFs of sub_180020FDC @ 0x180020FDC
 * Callers:
 *     sub_180022D90 @ 0x180022D90 (sub_180022D90.c)
 * Callees:
 *     StrCmpNCW @ 0x1800246B0 (StrCmpNCW.c)
 *     StrCmpNICW @ 0x180024740 (StrCmpNICW.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 */

__int64 __fastcall sub_180020FDC(WCHAR *a1, unsigned int nChar, _DWORD *a3)
{
  __int64 v3; // rbx
  __int64 v4; // rbp
  __int64 v7; // rbx
  wchar_t **i; // rsi

  v3 = (unsigned int)dword_180383558;
  v4 = nChar;
  if ( nChar != *((_DWORD *)&off_180229F00 + 6 * (unsigned int)dword_180383558 + 3)
    || StrCmpNCW(a1, (&off_180229F00)[3 * (unsigned int)dword_180383558], nChar) )
  {
    v3 = 0LL;
    for ( i = &off_180229F00; (_DWORD)v4 != *((_DWORD *)i + 3) || StrCmpNICW(a1, *i, v4); i += 3 )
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
  v7 = 3 * v3;
  memcpy(a1, (&off_180229F00)[v7], 2 * v4);
  return *((unsigned int *)&off_180229F00 + 2 * v7 + 2);
}
