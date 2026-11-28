/*
 * XREFs of sub_180134FDC @ 0x180134FDC
 * Callers:
 *     UrlFixupW @ 0x180136670 (UrlFixupW.c)
 * Callees:
 *     lstrlenW @ 0x1800228F0 (lstrlenW.c)
 *     sub_180022D30 @ 0x180022D30 (sub_180022D30.c)
 *     StrCmpW @ 0x180033BC0 (StrCmpW.c)
 *     sub_180043EBC @ 0x180043EBC (sub_180043EBC.c)
 *     IsCharAlphaNumericW @ 0x18004A4D0 (IsCharAlphaNumericW.c)
 */

__int64 __fastcall sub_180134FDC(PCWSTR psz1, WCHAR *a2, _WORD *a3, int a4)
{
  __int64 v8; // r15
  int v9; // eax
  int v10; // ebp
  int v11; // r12d
  int v12; // ebx
  WCHAR *v13; // rsi

  v8 = a4;
  sub_180022D30(a3, a4, (__int64)psz1);
  v9 = lstrlenW(psz1);
  v10 = v9;
  v11 = v9 + 3;
  if ( a4 > v9 + 3 )
  {
    a3[v9] = 58;
    v12 = 0;
    if ( StrCmpW(psz1, L"http") && StrCmpW(psz1, L"ftp") && StrCmpW(psz1, L"https") )
    {
      v12 = 1;
      a3[v10 + 1] = 0;
    }
    else
    {
      v13 = a2;
      do
      {
        if ( !*v13 )
          break;
        if ( IsCharAlphaNumericW(*v13) )
          break;
        ++v12;
        ++v13;
      }
      while ( v12 < 3 );
      a3[v10 + 1] = 47;
      a3[v10 + 2] = 47;
      a3[v11] = 0;
    }
    sub_180043EBC(a3, v8, (__int64)&a2[v12]);
  }
  return 0LL;
}
