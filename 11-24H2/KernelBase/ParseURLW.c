/*
 * XREFs of ParseURLW @ 0x1800C2EA0
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenW @ 0x18000AED0 (lstrlenW.c)
 */

HRESULT __stdcall ParseURLW(LPCWSTR pcszURL, PARSEDURLW *ppu)
{
  LPCWSTR v4; // rdx
  UINT i; // r8d
  WCHAR v6; // ax
  HRESULT result; // eax
  unsigned int v9; // edx
  wchar_t *v10; // r11
  UINT v11; // ebx
  LPCWSTR v12; // r10
  int v13; // ecx
  int v14; // r9d
  const WCHAR *v15; // r8
  UINT v16; // edx
  const WCHAR *v17; // rcx

  if ( !pcszURL || !ppu || ppu->cbSize != 40 )
    return -2147024809;
  v4 = pcszURL;
  for ( i = 0; ; ++i )
  {
    v6 = *v4;
    if ( !*v4 )
      goto LABEL_14;
    if ( v6 == 58 )
      break;
    if ( (v6 & 0xFF80) != 0 )
      goto LABEL_14;
    if ( (unsigned __int16)((char)v6 - 32) > 0x5Fu || (asc_1802A5A70[(unsigned __int16)(char)v6] & 5) == 0 )
      goto LABEL_14;
    ++v4;
  }
  if ( i <= 1 )
  {
LABEL_14:
    result = -2147217407;
    ppu->pszProtocol = 0LL;
    return result;
  }
  v9 = 0;
  ppu->pszProtocol = pcszURL;
  ppu->cchProtocol = i;
  while ( 1 )
  {
    if ( v9 >= 0x18 )
    {
      ppu->nScheme = 0;
      v17 = &pcszURL[i + 1];
      ppu->pszSuffix = v17;
      goto LABEL_29;
    }
    if ( i == dword_1801AD9EC[6 * v9] )
    {
      v10 = (&off_1801AD9E0)[3 * v9];
      v11 = i;
      v12 = pcszURL;
      do
      {
        v13 = *v12++;
        if ( (unsigned __int16)(v13 - 65) <= 0x19u )
          v13 += 32;
        v14 = *v10++;
        if ( (unsigned __int16)(v14 - 65) <= 0x19u )
          v14 += 32;
        --v11;
      }
      while ( v11 && v13 && v13 == v14 );
      if ( v13 == v14 )
        break;
    }
    ++v9;
  }
  v15 = &pcszURL[i];
  v16 = dword_1801AD9E8[6 * v9];
  ppu->nScheme = v16;
  v17 = v15 + 1;
  ppu->pszSuffix = v15 + 1;
  if ( v16 == 9 && v15[1] == 47 && v15[2] == 47 )
  {
    v17 = v15 + 3;
    ppu->pszSuffix = v15 + 3;
    if ( v15[3] == 47 )
    {
      v17 = v15 + 4;
      ppu->pszSuffix = v15 + 4;
    }
  }
LABEL_29:
  ppu->cchSuffix = lstrlenW(v17);
  return 0;
}
