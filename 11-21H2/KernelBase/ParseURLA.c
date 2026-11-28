/*
 * XREFs of ParseURLA @ 0x180091630
 * Callers:
 *     PathIsURLA @ 0x1800915F0 (PathIsURLA.c)
 * Callees:
 *     ?FindSchemeA@@YAPEBDPEBDPEAK@Z @ 0x1800916C0 (-FindSchemeA@@YAPEBDPEBDPEAK@Z.c)
 *     lstrlenA @ 0x1800919B0 (lstrlenA.c)
 *     ?SchemeTypeFromStringA@@YA?AW4URL_SCHEME@@PEBDK@Z @ 0x180091B9C (-SchemeTypeFromStringA@@YA-AW4URL_SCHEME@@PEBDK@Z.c)
 */

HRESULT __stdcall ParseURLA(LPCSTR pcszURL, PARSEDURLA *ppu)
{
  HRESULT v3; // ebx
  const CHAR *SchemeA; // rax
  const CHAR *v5; // rsi
  __int64 v6; // rbx
  unsigned int v7; // edx
  enum URL_SCHEME v8; // eax
  const CHAR *v9; // rdx
  const CHAR *v10; // rcx
  unsigned int v12; // [rsp+30h] [rbp+8h] BYREF

  v3 = -2147024809;
  if ( pcszURL )
  {
    if ( ppu )
    {
      if ( ppu->cbSize == 40 )
      {
        v3 = -2147217407;
        SchemeA = FindSchemeA(pcszURL, &v12);
        ppu->pszProtocol = SchemeA;
        v5 = SchemeA;
        if ( SchemeA )
        {
          v6 = v12;
          v7 = v12;
          ppu->cchProtocol = v12;
          v8 = SchemeTypeFromStringA(SchemeA, v7);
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
          ppu->cchSuffix = lstrlenA(v10);
          return 0;
        }
      }
    }
  }
  return v3;
}
