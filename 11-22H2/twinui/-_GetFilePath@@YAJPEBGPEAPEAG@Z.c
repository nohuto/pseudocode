/*
 * XREFs of ?_GetFilePath@@YAJPEBGPEAPEAG@Z @ 0x18040C08C
 * Callers:
 *     ?_HistoryItemExists@@YAJPEBGPEA_N@Z @ 0x18040CC00 (-_HistoryItemExists@@YAJPEBGPEA_N@Z.c)
 *     ?_SerializeAsShellLink@@YAJPEAUIShellItem@@PEBG111@Z @ 0x18040CC84 (-_SerializeAsShellLink@@YAJPEAUIShellItem@@PEBG111@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18003F680 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 */

__int64 __fastcall _GetFilePath(PCWSTR pszMore, unsigned __int16 **a2)
{
  unsigned __int64 v4; // rsi
  signed int v5; // ebx
  __int64 v6; // rdx
  WCHAR *v7; // rax
  WCHAR *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdi
  __int64 v11; // rax
  WCHAR v12; // r8
  WCHAR *v13; // rax
  __int64 v15; // [rsp+20h] [rbp-E0h]
  PWSTR ppszPath; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+38h] [rbp-C8h]
  __int64 v18; // [rsp+40h] [rbp-C0h]
  WCHAR pszPathOut[264]; // [rsp+50h] [rbp-B0h] BYREF

  *a2 = 0LL;
  ppszPath = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  v4 = -1LL;
  v17 = -1LL;
  v18 = -1LL;
  v5 = SHGetKnownFolderPath(&FOLDERID_SearchHistory, 0x8000u, 0LL, &ppszPath);
  if ( v5 >= 0 )
  {
    v5 = PathCchCombine(pszPathOut, 0x104uLL, ppszPath, pszMore);
    if ( v5 >= 0 )
    {
      v6 = 260LL;
      v7 = pszPathOut;
      do
      {
        if ( !*v7 )
          break;
        ++v7;
        --v6;
      }
      while ( v6 );
      v8 = (WCHAR *)(260 - v6);
      v9 = (260 - v6) & -(__int64)(v6 != 0);
      v5 = v6 == 0 ? 0x80070057 : 0;
      if ( v6 )
      {
        v8 = &pszPathOut[v9];
        v10 = 260 - v9;
        if ( 260 != v9 )
        {
          v11 = 2147483646LL;
          v6 = (char *)L".lnk" - (char *)v8;
          do
          {
            if ( !v11 )
              break;
            v12 = *(WCHAR *)((char *)v8 + v6);
            if ( !v12 )
              break;
            *v8 = v12;
            --v11;
            ++v8;
            --v10;
          }
          while ( v10 );
        }
        v13 = v8 - 1;
        if ( v10 )
          v13 = v8;
        v5 = v10 == 0 ? 0x8007007A : 0;
        *v13 = 0;
      }
      if ( v5 >= 0 )
      {
        do
          ++v4;
        while ( pszPathOut[v4] );
        v5 = _AllocStringWorker<CTCoAllocPolicy>((__int64)v8, v6, (const unsigned __int16 *)pszPathOut, v4, v15, a2);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  return (unsigned int)v5;
}
