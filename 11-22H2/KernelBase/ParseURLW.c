/*
 * XREFs of ParseURLW @ 0x180020F20
 * Callers:
 *     PathIsURLW @ 0x18001D940 (PathIsURLW.c)
 * Callees:
 *     lstrlenW @ 0x1800228F0 (lstrlenW.c)
 *     sub_180023468 @ 0x180023468 (sub_180023468.c)
 *     sub_180024574 @ 0x180024574 (sub_180024574.c)
 */

HRESULT __stdcall ParseURLW(LPCWSTR pcszURL, PARSEDURLW *ppu)
{
  HRESULT v3; // ebx
  const WCHAR *v4; // rax
  const WCHAR *v5; // rsi
  __int64 v6; // rbx
  int v7; // edx
  UINT v8; // eax
  const WCHAR *v9; // rdx
  const WCHAR *v10; // rcx
  int nChar; // [rsp+30h] [rbp+8h] BYREF

  v3 = -2147024809;
  if ( pcszURL )
  {
    if ( ppu )
    {
      if ( ppu->cbSize == 40 )
      {
        v3 = -2147217407;
        v4 = (const WCHAR *)sub_180023468(pcszURL, &nChar, 0LL);
        ppu->pszProtocol = v4;
        v5 = v4;
        if ( v4 )
        {
          v6 = (unsigned int)nChar;
          v7 = nChar;
          ppu->cchProtocol = nChar;
          v8 = sub_180024574(v4, v7);
          ppu->nScheme = v8;
          v9 = &v5[v6 + 1];
          ppu->pszSuffix = v9;
          v10 = v9;
          if ( v8 == 9 && *v9 == 47 && v5[v6 + 2] == 47 )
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
