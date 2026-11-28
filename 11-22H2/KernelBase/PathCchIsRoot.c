/*
 * XREFs of PathCchIsRoot @ 0x180024D70
 * Callers:
 *     PathCchCanonicalizeEx_0 @ 0x180028AA0 (PathCchCanonicalizeEx_0.c)
 *     PathCchRemoveBackslashEx @ 0x18004ACC0 (PathCchRemoveBackslashEx.c)
 *     PathIsRootW @ 0x1800859E0 (PathIsRootW.c)
 * Callees:
 *     sub_180026B50 @ 0x180026B50 (sub_180026B50.c)
 *     sub_180026C54 @ 0x180026C54 (sub_180026C54.c)
 *     sub_180026E20 @ 0x180026E20 (sub_180026E20.c)
 */

BOOL __stdcall PathCchIsRoot(PCWSTR pszPath)
{
  WCHAR v2; // cx
  int v3; // esi
  const wchar_t *v4; // rdi
  int v5; // ebp
  const wchar_t *v6; // r10
  PCWSTR v7; // r11
  int v8; // ecx
  int v9; // edx
  int v10; // ecx
  int v11; // r9d
  PCWSTR v13; // r9
  int v14; // ecx
  int v15; // edx
  int v16; // ecx
  int v17; // r8d
  _WORD *v18; // rax
  int v19; // edx
  _WORD *v20; // [rsp+40h] [rbp+8h] BYREF

  if ( !pszPath )
    return 0;
  v2 = *pszPath;
  if ( !v2 )
    return 0;
  v3 = 3;
  v4 = L":\\";
  if ( !iswalpha(v2) )
    goto LABEL_44;
  v5 = 3;
  v6 = L":\\";
  v7 = pszPath + 1;
  do
  {
    v8 = *v7++;
    v9 = v8 + 32;
    if ( (unsigned int)(v8 - 65) > 0x19 )
      v9 = v8;
    v10 = *v6++;
    v11 = v10 + 32;
    if ( (unsigned int)(v10 - 65) > 0x19 )
      v11 = v10;
    --v5;
  }
  while ( v5 && v9 && v9 == v11 );
  if ( v9 != v11 )
  {
LABEL_44:
    if ( *pszPath != 92 || pszPath[1] )
    {
      if ( (unsigned int)sub_180026B50(pszPath, &v20, sub_1800678F0) )
      {
        v18 = v20;
        v19 = 0;
        while ( *v18 )
        {
          if ( *v18 == 92 && (++v19 > 1 || !v18[1]) )
            return 0;
          ++v18;
        }
        return 1;
      }
      if ( !(unsigned __int8)sub_180026E20(pszPath) || !iswalpha(pszPath[4]) )
        goto LABEL_43;
      v13 = pszPath + 5;
      do
      {
        v14 = *v13++;
        v15 = v14 + 32;
        if ( (unsigned int)(v14 - 65) > 0x19 )
          v15 = v14;
        v16 = *v4++;
        v17 = v16 + 32;
        if ( (unsigned int)(v16 - 65) > 0x19 )
          v17 = v16;
        --v3;
      }
      while ( v3 && v15 && v15 == v17 );
      if ( v15 != v17 )
      {
LABEL_43:
        if ( !(unsigned __int8)sub_180026C54(pszPath) || pszPath[48] != 92 || pszPath[49] )
          return 0;
      }
    }
  }
  return 1;
}
