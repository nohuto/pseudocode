/*
 * XREFs of ParseURLA @ 0x180036E30
 * Callers:
 *     PathIsURLA @ 0x180036DF0 (PathIsURLA.c)
 * Callees:
 *     ?SchemeTypeFromStringA@@YA?AW4URL_SCHEME@@PEBDK@Z @ 0x180036D24 (-SchemeTypeFromStringA@@YA-AW4URL_SCHEME@@PEBDK@Z.c)
 *     lstrlenA @ 0x180038A60 (lstrlenA.c)
 */

HRESULT __stdcall ParseURLA(LPCSTR pcszURL, PARSEDURLA *ppu)
{
  HRESULT v3; // edx
  const CHAR *v4; // rbx
  UINT v5; // esi
  LPCSTR v6; // r8
  unsigned int v7; // ecx
  unsigned __int16 v8; // ax
  UINT v9; // eax
  const CHAR *v10; // rdx
  const CHAR *v11; // rcx

  v3 = -2147024809;
  v4 = pcszURL;
  if ( pcszURL && ppu && ppu->cbSize == 40 )
  {
    v5 = 0;
    v6 = pcszURL;
    v7 = 0;
    v3 = -2147217407;
    while ( 1 )
    {
      v8 = *v6;
      if ( !*v6 )
        break;
      if ( (_BYTE)v8 == 58 )
      {
        if ( v7 > 1 )
        {
          v5 = v7;
          goto LABEL_12;
        }
        break;
      }
      if ( (unsigned __int16)(v8 - 32) > 0x5Fu || (byte_1802A5AB0[2 * v8 - 64] & 5) == 0 )
        break;
      ++v6;
      ++v7;
    }
    v4 = 0LL;
LABEL_12:
    ppu->pszProtocol = v4;
    if ( v4 )
    {
      ppu->cchProtocol = v5;
      v9 = SchemeTypeFromStringA(v4, v5);
      ppu->nScheme = v9;
      v10 = &v4[v5 + 1];
      ppu->pszSuffix = v10;
      v11 = v10;
      if ( v9 == 9 && *v10 == 47 && v4[v5 + 2] == 47 )
      {
        v11 = &v4[v5 + 3];
        ppu->pszSuffix = v11;
        if ( *v11 == 47 )
          ppu->pszSuffix = ++v11;
      }
      ppu->cchSuffix = lstrlenA(v11);
      return 0;
    }
  }
  return v3;
}
