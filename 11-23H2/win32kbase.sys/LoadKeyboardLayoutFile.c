/*
 * XREFs of ?LoadKeyboardLayoutFile@@YAPEAUtagKBDFILE@@PEAXIIPEBGPEAGKK@Z
 * Callers:
 *     ?xxxLoadKeyboardLayoutEx@@YAPEAUHKL__@@PEAUtagWINDOWSTATION@@PEAXPEAU1@IIPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGII@Z
 * Callees:
 *     ?PrepareFallbackKeyboardFile@@YAPEAUtagKbdLayer@@PEAUtagKBDFILE@@@Z
 *     ?ReadLayoutFile@@YAPEAUtagKbdLayer@@PEAUtagKBDFILE@@PEAXII@Z
 *     _wcsicmp
 *     HMAllocObjectEx
 *     HMFreeObject
 *     wcsncpycch
 */

struct tagKBDFILE *__fastcall LoadKeyboardLayoutFile(
        void *a1,
        unsigned int a2,
        unsigned int a3,
        const unsigned __int16 *a4,
        wchar_t *Str2,
        unsigned int a6,
        unsigned int a7)
{
  __int64 i; // rbx
  __int64 v11; // rax
  struct tagKbdLayer *LayoutFile; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx

  for ( i = *(_QWORD *)(SGDGetUserSessionState(a1) + 13864); i; i = *(_QWORD *)(i + 16) )
  {
    if ( Str2 && !wcsicmp((const wchar_t *)(i + 56), Str2) )
    {
      return (struct tagKBDFILE *)i;
    }
  }
  v11 = HMAllocObjectEx(0LL, 0LL, 0xEu, 0x78u, 0);
  i = v11;
  if ( v11 )
  {
    if ( a1 )
    {
      wcsncpycch((_WORD *)(v11 + 56), (__int64)Str2, 32);
      *(_WORD *)(i + 118) = 0;
      LayoutFile = ReadLayoutFile((struct tagKBDFILE *)i, a1, a2, a3);
      v13 = a7;
      *(_QWORD *)(i + 32) = LayoutFile;
      if ( a6 || a7 )
      {
        if ( LayoutFile )
        {
          *((_DWORD *)LayoutFile + 24) = a6;
          *(_DWORD *)(*(_QWORD *)(i + 32) + 100LL) = a7;
        }
      }
    }
    else
    {
      *(_QWORD *)(v11 + 32) = PrepareFallbackKeyboardFile((struct tagKBDFILE *)v11);
    }
    if ( *(_QWORD *)(i + 32) )
    {
      v14 = *(_QWORD *)(SGDGetUserSessionState(v13) + 13864);
      *(_QWORD *)(i + 16) = v14;
      *(_QWORD *)(SGDGetUserSessionState(v14) + 13864) = i;
      return (struct tagKBDFILE *)i;
    }
    HMFreeObject((unsigned int *)i);
  }
  return 0LL;
}
