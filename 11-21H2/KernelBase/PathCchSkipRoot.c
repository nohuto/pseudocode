/*
 * XREFs of PathCchSkipRoot @ 0x18003BC10
 * Callers:
 *     PathCchStripToRoot @ 0x18005BD60 (PathCchStripToRoot.c)
 *     PathCchRemoveFileSpec @ 0x18005BE70 (PathCchRemoveFileSpec.c)
 *     PathSkipRootW @ 0x180084AB0 (PathSkipRootW.c)
 * Callees:
 *     PathIsUnc2 @ 0x18003BD30 (PathIsUnc2.c)
 *     ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x18003BE34 (-PathIsVolumeGUIDWorker@@YA_NPEBG@Z.c)
 *     ?IsExtendedLengthDosDevicePath@@YA_NPEBG@Z @ 0x18003E948 (-IsExtendedLengthDosDevicePath@@YA_NPEBG@Z.c)
 */

HRESULT __stdcall PathCchSkipRoot(PCWSTR pszPath, PCWSTR *ppszRootEnd)
{
  PCWSTR v3; // rbx
  __int64 v4; // rcx
  bool v5; // zf
  __int64 v6; // rax
  wchar_t *v8; // rax
  wchar_t *v9; // rsi
  wchar_t *v10; // rbp
  wchar_t *v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  wchar_t *Str; // [rsp+40h] [rbp+8h]

  v3 = pszPath;
  if ( pszPath && *pszPath && ppszRootEnd )
  {
    *ppszRootEnd = 0LL;
    if ( (unsigned int)PathIsUnc2((unsigned __int16 *)pszPath) )
    {
      v8 = wcschr(Str, 0x5Cu);
      v9 = v8;
      if ( !v8 )
      {
        v13 = -1LL;
        do
          ++v13;
        while ( Str[v13] );
        v3 = &Str[v13];
        goto LABEL_15;
      }
      v10 = v8 + 1;
      v11 = wcschr(v8 + 1, 0x5Cu);
      v3 = v11;
      if ( !v11 )
      {
        v12 = -1LL;
        do
          ++v12;
        while ( v9[v12] );
        v3 = &v9[v12];
        goto LABEL_15;
      }
      if ( v11 == v10 )
      {
LABEL_15:
        *ppszRootEnd = v3;
        return 0;
      }
LABEL_17:
      ++v3;
      goto LABEL_15;
    }
    if ( *v3 == 92 && v3[1] != 92 )
      goto LABEL_17;
    if ( PathIsVolumeGUIDWorker(v3) )
    {
      v5 = v3[48] == 92;
      v6 = 98LL;
      v4 = 96LL;
      goto LABEL_12;
    }
    if ( IsExtendedLengthDosDevicePath(v3) )
      v3 += 4;
    if ( iswalpha(*v3) && v3[1] == 58 )
    {
      v4 = 4LL;
      v5 = v3[2] == 92;
      v6 = 6LL;
LABEL_12:
      if ( !v5 )
        v6 = v4;
      v3 = (PCWSTR)((char *)v3 + v6);
      goto LABEL_15;
    }
  }
  return -2147024809;
}
