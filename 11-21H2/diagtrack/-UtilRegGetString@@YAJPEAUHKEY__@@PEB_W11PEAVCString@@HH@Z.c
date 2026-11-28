/*
 * XREFs of ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z @ 0x18010F97C
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18010C0A0 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z @ 0x18010C88C (-UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z.c)
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x18010EBF8 (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 *     ?UtilGetBuildBranch@@YAJPEAVCString@@@Z @ 0x180110008 (-UtilGetBuildBranch@@YAJPEAVCString@@@Z.c)
 *     ?GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z @ 0x180111260 (-GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z.c)
 * Callees:
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x1801103F8 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x180110A48 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x180179BFC (--_V@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18017DA58 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?UtilExpandEnvVariable@@YAJPEB_WPEAVCString@@@Z @ 0x1802865A4 (-UtilExpandEnvVariable@@YAJPEB_WPEAVCString@@@Z.c)
 */

__int64 __fastcall UtilRegGetString(
        HKEY a1,
        const wchar_t *a2,
        const wchar_t *a3,
        const wchar_t *a4,
        struct CString *a5,
        int a6,
        int a7)
{
  HKEY v9; // rbp
  int v10; // ebx
  LSTATUS ValueW; // eax
  int v13; // eax
  unsigned __int64 v14; // rax
  void *pvData; // rdi
  LSTATUS v16; // eax
  HKEY hkey; // [rsp+40h] [rbp-28h] BYREF
  DWORD pcbData; // [rsp+70h] [rbp+8h] BYREF

  hkey = a1;
  v9 = a1;
  pcbData = 0;
  v10 = -2147467259;
  if ( !a5 )
    return 2147942487LL;
  if ( a2 || a7 )
  {
    ValueW = RegOpenKeyExW(a1, (LPCWSTR)a2, 0, a7 != 0 ? 257 : 1, &hkey);
    if ( ValueW )
      goto LABEL_6;
    a1 = hkey;
  }
  ValueW = RegGetValueW(a1, 0LL, (LPCWSTR)a3, 2u, 0LL, 0LL, &pcbData);
  if ( !ValueW )
  {
    v14 = 2 * (((unsigned __int64)pcbData >> 1) + 1);
    if ( !is_mul_ok(((unsigned __int64)pcbData >> 1) + 1, 2uLL) )
      v14 = -1LL;
    pvData = operator new[](v14, (const struct std::nothrow_t *)&std::nothrow);
    if ( pvData )
    {
      v16 = RegGetValueW(hkey, 0LL, (LPCWSTR)a3, 2u, 0LL, pvData, &pcbData);
      if ( v16 )
      {
        v10 = ERROR_HR_FROM_WIN32(v16);
      }
      else
      {
        v10 = CString::Copy(a5, (const wchar_t *)pvData);
        if ( v10 >= 0 )
          v10 = 0;
      }
      operator delete[](pvData);
    }
    goto LABEL_22;
  }
  if ( a4 )
  {
    if ( a6 )
      v13 = UtilExpandEnvVariable((LPCWSTR)a4, a5);
    else
      v13 = CString::Copy(a5, a4);
    goto LABEL_7;
  }
LABEL_6:
  v13 = ERROR_HR_FROM_WIN32(ValueW);
LABEL_7:
  v10 = v13;
LABEL_22:
  if ( hkey )
  {
    if ( hkey != v9 )
      RegCloseKey(hkey);
  }
  return (unsigned int)v10;
}
