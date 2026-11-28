/*
 * XREFs of ParseURLW @ 0x180020F20
 * Callers:
 *     PathIsURLW @ 0x18001D940 (PathIsURLW.c)
 * Callees:
 *     lstrlenW @ 0x1800228F0 (lstrlenW.c)
 *     ?FindSchemeW@@YAPEBGPEBGPEAKH@Z @ 0x180023468 (-FindSchemeW@@YAPEBGPEBGPEAKH@Z.c)
 *     ?SchemeTypeFromStringW@@YA?AW4URL_SCHEME@@PEBGK@Z @ 0x180024574 (-SchemeTypeFromStringW@@YA-AW4URL_SCHEME@@PEBGK@Z.c)
 */

HRESULT __stdcall ParseURLW(LPCWSTR pcszURL, PARSEDURLW *ppu)
{
  HRESULT v3; // ebx
  const WCHAR *SchemeW; // rax
  const WCHAR *v5; // rsi
  __int64 v6; // rbx
  unsigned int v7; // edx
  enum URL_SCHEME v8; // eax
  const WCHAR *v9; // rdx
  const WCHAR *v10; // rcx
  unsigned int nChar; // [rsp+30h] [rbp+8h] BYREF

  v3 = -2147024809;
  if ( pcszURL )
  {
    if ( ppu )
    {
      if ( ppu->cbSize == 40 )
      {
        v3 = -2147217407;
        SchemeW = FindSchemeW(pcszURL, &nChar, 0);
        ppu->pszProtocol = SchemeW;
        v5 = SchemeW;
        if ( SchemeW )
        {
          v6 = nChar;
          v7 = nChar;
          ppu->cchProtocol = nChar;
          v8 = SchemeTypeFromStringW(SchemeW, v7);
          ppu->nScheme = v8;
          v9 = &v5[v6 + 1];
          ppu->pszSuffix = v9;
          v10 = v9;
          if ( v8 == URL_SCHEME_FILE && *v9 == 47 && v5[v6 + 2] == 47 )
          {
            v10 = &v5[v6 + 3];
            ppu->pszSuffix = v10;
            if ( *v10 == 47 )
              ppu->pszSuffix = ++v10;
          }
          ppu->cchSuffix = lstrlenW(v10);
          return 0;
        }
      }
    }
  }
  return v3;
}
