/*
 * XREFs of ?UtilExpandEnvVariable@@YAJPEB_WPEAVCString@@@Z @ 0x1802865A4
 * Callers:
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18010CEE4 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x18010EBF8 (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z @ 0x18010F97C (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z.c)
 *     ?GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z @ 0x180111260 (-GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z.c)
 * Callees:
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x18010F6C4 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x1801103F8 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x180179BFC (--_V@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18017DA58 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall UtilExpandEnvVariable(LPCWSTR lpSrc, void **this)
{
  unsigned int v2; // ebx
  DWORD v5; // r15d
  unsigned __int64 v6; // rdi
  size_t v7; // rax
  WCHAR *v8; // rax
  WCHAR *v9; // rbp
  DWORD LastError; // eax

  v2 = 0;
  if ( !lpSrc || !this )
    return 2147942487LL;
  v5 = ExpandEnvironmentStringsW(lpSrc, 0LL, 0);
  v6 = -1LL;
  v7 = 2LL * v5;
  if ( !is_mul_ok(v5, 2uLL) )
    v7 = -1LL;
  v8 = (WCHAR *)operator new[](v7, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    if ( ExpandEnvironmentStringsW(lpSrc, v8, v5) )
    {
      do
        ++v6;
      while ( v9[v6] );
      if ( v6 < 0xFFFFFFFF )
      {
        CString::UnInitialize(this, 1);
        *this = v9;
        *((_DWORD *)this + 2) = v6 + 1;
        *((_DWORD *)this + 3) = v6;
      }
    }
    else
    {
      LastError = GetLastError();
      v2 = ERROR_HR_FROM_WIN32(LastError);
      operator delete[](v9);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
