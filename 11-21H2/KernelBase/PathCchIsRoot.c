/*
 * XREFs of PathCchIsRoot @ 0x18003A640
 * Callers:
 *     PathIsRootW @ 0x180038A30 (PathIsRootW.c)
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x180041210 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 *     PathCchRemoveBackslashEx @ 0x18005BF30 (PathCchRemoveBackslashEx.c)
 * Callees:
 *     PathIsUnc2 @ 0x18003BD30 (PathIsUnc2.c)
 *     ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x18003BE34 (-PathIsVolumeGUIDWorker@@YA_NPEBG@Z.c)
 *     ?IsExtendedLengthDosDevicePath@@YA_NPEBG@Z @ 0x18003E948 (-IsExtendedLengthDosDevicePath@@YA_NPEBG@Z.c)
 */

BOOL __stdcall PathCchIsRoot(PCWSTR pszPath)
{
  WCHAR v2; // cx
  int v3; // esi
  const wchar_t *v4; // rdi
  int v5; // r11d
  PCWSTR v6; // r10
  const wchar_t *v7; // r9
  int v8; // ecx
  int v9; // edx
  int v10; // ecx
  int v11; // r8d
  PCWSTR v13; // r9
  int v14; // ecx
  int v15; // edx
  int v16; // ecx
  int v17; // r8d
  _WORD *v18; // rax
  int v19; // edx
  _WORD *v20; // [rsp+30h] [rbp+8h]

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
  v6 = pszPath + 1;
  v7 = L":\\";
  do
  {
    v8 = *v6++;
    v9 = v8 + 32;
    if ( (unsigned int)(v8 - 65) > 0x19 )
      v9 = v8;
    v10 = *v7++;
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
      if ( (unsigned int)PathIsUnc2((unsigned __int16 *)pszPath) )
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
      if ( !IsExtendedLengthDosDevicePath(pszPath) || !iswalpha(pszPath[4]) )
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
        if ( !PathIsVolumeGUIDWorker(pszPath) || pszPath[48] != 92 || pszPath[49] )
          return 0;
      }
    }
  }
  return 1;
}
