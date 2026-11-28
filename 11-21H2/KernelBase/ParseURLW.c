/*
 * XREFs of ParseURLW @ 0x18003DC50
 * Callers:
 *     PathIsURLW @ 0x18003D2E0 (PathIsURLW.c)
 * Callees:
 *     ?SchemeTypeFromStringW@@YA?AW4URL_SCHEME@@PEBGK@Z @ 0x18003D1B0 (-SchemeTypeFromStringW@@YA-AW4URL_SCHEME@@PEBGK@Z.c)
 *     lstrlenW @ 0x180040B00 (lstrlenW.c)
 */

HRESULT __stdcall ParseURLW(LPCWSTR pcszURL, PARSEDURLW *ppu)
{
  const WCHAR *v3; // rbx
  HRESULT v4; // edx
  WCHAR v5; // ax
  LPCWSTR v6; // r8
  unsigned int v7; // ecx
  UINT v8; // esi
  unsigned __int16 v9; // r9
  int v10; // eax
  UINT v12; // eax
  const WCHAR *v13; // rdx
  const WCHAR *v14; // rcx

  v3 = pcszURL;
  v4 = -2147024809;
  if ( pcszURL && ppu && ppu->cbSize == 40 )
  {
    v5 = *pcszURL;
    v6 = pcszURL;
    v7 = 0;
    v4 = -2147217407;
    v8 = 0;
    while ( 1 )
    {
      if ( !v5 )
        goto LABEL_13;
      if ( v5 == 58 )
        break;
      if ( (v5 & 0xFF80) != 0 )
        goto LABEL_13;
      v9 = (char)v5;
      if ( (unsigned __int16)((char)v5 - 32) > 0x5Fu || (v10 = 1, (word_18028E580[v9 - 32] & 5) == 0) )
        v10 = 0;
      if ( !v10 )
        goto LABEL_13;
      ++v6;
      ++v7;
      v5 = *v6;
    }
    if ( v7 <= 1 )
    {
LABEL_13:
      v3 = 0LL;
      goto LABEL_14;
    }
    v8 = v7;
LABEL_14:
    ppu->pszProtocol = v3;
    if ( v3 )
    {
      ppu->cchProtocol = v8;
      v12 = SchemeTypeFromStringW(v3, v8);
      ppu->nScheme = v12;
      v13 = &v3[v8 + 1];
      ppu->pszSuffix = v13;
      v14 = v13;
      if ( v12 == 9 && *v13 == 47 && v3[v8 + 2] == 47 )
      {
        v14 = &v3[v8 + 3];
        ppu->pszSuffix = v14;
        if ( *v14 == 47 )
          ppu->pszSuffix = ++v14;
      }
      ppu->cchSuffix = lstrlenW(v14);
      return 0;
    }
  }
  return v4;
}
