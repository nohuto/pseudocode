/*
 * XREFs of sub_180024574 @ 0x180024574
 * Callers:
 *     ParseURLW @ 0x180020F20 (ParseURLW.c)
 * Callees:
 *     StrCmpNICW @ 0x180024740 (StrCmpNICW.c)
 */

__int64 __fastcall sub_180024574(LPCWSTR pszStr1, int nChar)
{
  wchar_t **v3; // rdi
  __int64 v5; // rbx

  v3 = &off_180229F00;
  v5 = 0LL;
  while ( nChar != *((_DWORD *)v3 + 3) || StrCmpNICW(pszStr1, *v3, nChar) )
  {
    v5 = (unsigned int)(v5 + 1);
    v3 += 3;
    if ( (unsigned int)v5 >= 0x18 )
      return 0LL;
  }
  return *((unsigned int *)&off_180229F00 + 6 * v5 + 2);
}
