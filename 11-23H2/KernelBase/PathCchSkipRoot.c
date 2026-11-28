/*
 * XREFs of PathCchSkipRoot @ 0x180026A30
 * Callers:
 *     PathCchStripToRoot @ 0x18004A9F0 (PathCchStripToRoot.c)
 *     PathCchRemoveFileSpec @ 0x18004AAF0 (PathCchRemoveFileSpec.c)
 *     PathSkipRootW @ 0x180087440 (PathSkipRootW.c)
 * Callees:
 *     PathIsUnc2 @ 0x180026B50 (PathIsUnc2.c)
 *     ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x180026C54 (-PathIsVolumeGUIDWorker@@YA_NPEBG@Z.c)
 *     ?IsExtendedLengthDosDevicePath@@YA_NPEBG@Z @ 0x180026E20 (-IsExtendedLengthDosDevicePath@@YA_NPEBG@Z.c)
 */

HRESULT __stdcall PathCchSkipRoot(PCWSTR pszPath, PCWSTR *ppszRootEnd)
{
  PCWSTR v3; // rbx
  PCWSTR v4; // rsi
  __int64 v6; // rax
  wchar_t *v7; // rax
  wchar_t *v8; // rsi
  wchar_t *v9; // rbp
  wchar_t *v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  wchar_t *Str; // [rsp+40h] [rbp+8h]

  v3 = pszPath;
  if ( pszPath && *pszPath && ppszRootEnd )
  {
    *ppszRootEnd = 0LL;
    if ( (unsigned int)PathIsUnc2((unsigned __int16 *)pszPath) )
    {
      v7 = wcschr(Str, 0x5Cu);
      v8 = v7;
      if ( !v7 )
      {
        v12 = -1LL;
        do
          ++v12;
        while ( Str[v12] );
        v3 = &Str[v12];
        goto LABEL_13;
      }
      v9 = v7 + 1;
      v10 = wcschr(v7 + 1, 0x5Cu);
      v3 = v10;
      if ( !v10 )
      {
        v11 = -1LL;
        do
          ++v11;
        while ( v8[v11] );
        v3 = &v8[v11];
        goto LABEL_13;
      }
      if ( v10 == v9 )
      {
LABEL_13:
        *ppszRootEnd = v3;
        return 0;
      }
LABEL_15:
      ++v3;
      goto LABEL_13;
    }
    if ( *v3 == 92 && v3[1] != 92 )
      goto LABEL_15;
    if ( PathIsVolumeGUIDWorker(v3) )
    {
      v6 = 98LL;
      if ( v3[48] != 92 )
        v6 = 96LL;
      v3 = (PCWSTR)((char *)v3 + v6);
      goto LABEL_13;
    }
    if ( IsExtendedLengthDosDevicePath(v3) )
      v3 += 4;
    v4 = v3;
    if ( iswalpha(*v3) && v3[1] == 58 )
    {
      v3 += 2;
      if ( *v3 == 92 )
        v3 = v4 + 3;
      goto LABEL_13;
    }
  }
  return -2147024809;
}
