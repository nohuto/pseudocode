/*
 * XREFs of ParseURLA @ 0x180058530
 * Callers:
 *     PathIsURLA @ 0x1800584F0 (PathIsURLA.c)
 * Callees:
 *     sub_1800585C0 @ 0x1800585C0 (sub_1800585C0.c)
 *     lstrlenA @ 0x180058740 (lstrlenA.c)
 *     sub_180058904 @ 0x180058904 (sub_180058904.c)
 */

HRESULT __stdcall ParseURLA(LPCSTR pcszURL, PARSEDURLA *ppu)
{
  HRESULT v3; // ebx
  const CHAR *v4; // rax
  const CHAR *v5; // rsi
  __int64 v6; // rbx
  __int64 v7; // rdx
  UINT v8; // eax
  const CHAR *v9; // rdx
  const CHAR *v10; // rcx
  UINT v12; // [rsp+30h] [rbp+8h] BYREF

  v3 = -2147024809;
  if ( pcszURL )
  {
    if ( ppu )
    {
      if ( ppu->cbSize == 40 )
      {
        v3 = -2147217407;
        v4 = (const CHAR *)sub_1800585C0(pcszURL, &v12);
        ppu->pszProtocol = v4;
        v5 = v4;
        if ( v4 )
        {
          v6 = v12;
          v7 = v12;
          ppu->cchProtocol = v12;
          v8 = sub_180058904(v4, v7);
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
          ppu->cchSuffix = lstrlenA(v10);
          return 0;
        }
      }
    }
  }
  return v3;
}
