/*
 * XREFs of ?_PathClean@@YAXPEAG_K@Z @ 0x1800ABBBC
 * Callers:
 *     ?SetFile@CShellExecute@@AEAAJPEBGH@Z @ 0x1800AA110 (-SetFile@CShellExecute@@AEAAJPEBGH@Z.c)
 *     ?IsSafeForHostResolution@@YA_NPEBGK@Z @ 0x180213668 (-IsSafeForHostResolution@@YA_NPEBGK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall _PathClean(LPCWSTR lpszStart, __int64 a2)
{
  __int64 v2; // rbx
  LPWSTR v4; // rbx
  WCHAR i; // ax
  LPWSTR v6; // rax

  v2 = a2 - 1;
  if ( (unsigned __int64)(a2 - 1) > 3 && (PathGetDriveNumberW(lpszStart) != -1 || PathIsUNCW(lpszStart)) )
  {
    v4 = (LPWSTR)&lpszStart[v2 - 1];
    for ( i = *v4; i == 46; i = *v4 )
      v4 = CharPrevW(lpszStart, v4);
    if ( i == 47 )
    {
      v6 = CharPrevW(lpszStart, v4);
      if ( v4[1] != 46 && *v6 != 92 && *v6 != 47 )
        *v4 = 0;
    }
    else if ( v4[1] == 46 )
    {
      v4[1] = 0;
    }
  }
}
