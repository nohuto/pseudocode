/*
 * XREFs of PathCchStripPrefix @ 0x18008A4C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180022D30 @ 0x180022D30 (sub_180022D30.c)
 *     sub_180026E20 @ 0x180026E20 (sub_180026E20.c)
 */

HRESULT __stdcall PathCchStripPrefix(PWSTR pszPath, size_t cchPath)
{
  HRESULT v4; // esi
  int v6; // r8d
  PWSTR v7; // r11
  const wchar_t *v8; // r10
  int v9; // ecx
  int v10; // edx
  int v11; // ecx
  int v12; // r9d
  PWSTR v13; // r8
  size_t v14; // rdx
  PWSTR v15; // rcx

  v4 = 1;
  if ( pszPath && cchPath - 1 <= 0x7FFF )
  {
    if ( !sub_180026E20(pszPath) )
      return v4;
    v6 = 4;
    if ( cchPath >= 4 )
    {
      v7 = pszPath + 4;
      v8 = L"UNC\\";
      do
      {
        v9 = *v7++;
        v10 = v9 + 32;
        if ( (unsigned int)(v9 - 65) > 0x19 )
          v10 = v9;
        v11 = *v8++;
        v12 = v11 + 32;
        if ( (unsigned int)(v11 - 65) > 0x19 )
          v12 = v11;
        --v6;
      }
      while ( v6 && v10 && v10 == v12 );
      if ( v10 != v12 )
      {
        if ( !iswalpha(pszPath[4]) || pszPath[5] != 58 )
          return v4;
        v13 = pszPath + 4;
        v14 = cchPath;
        v15 = pszPath;
        return sub_180022D30(v15, v14, (__int64)v13);
      }
      if ( cchPath >= 8 )
      {
        v13 = pszPath + 8;
        v14 = cchPath - 2;
        v15 = pszPath + 2;
        return sub_180022D30(v15, v14, (__int64)v13);
      }
    }
  }
  return -2147024809;
}
