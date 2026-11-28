/*
 * XREFs of ?GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z @ 0x180111260
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18010C0A0 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     TelGetLocalAllowTelemetryRegPath @ 0x1800F1B74 (TelGetLocalAllowTelemetryRegPath.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z @ 0x18010F97C (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x1801103F8 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x180110A48 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x180179BFC (--_V@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18017DA58 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?UtilExpandEnvVariable@@YAJPEB_WPEAVCString@@@Z @ 0x1802865A4 (-UtilExpandEnvVariable@@YAJPEB_WPEAVCString@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTpUtils::GetCommercialId(struct CString *this)
{
  wchar_t *v2; // rbx
  int String; // edi
  LSTATUS v4; // eax
  unsigned __int64 v5; // rax
  void *pvData; // rsi
  LSTATUS ValueW; // eax
  const WCHAR *LocalAllowTelemetryRegPath; // rax
  void *v10; // [rsp+40h] [rbp-10h] BYREF
  __int64 v11; // [rsp+48h] [rbp-8h]
  DWORD pcbData; // [rsp+88h] [rbp+38h] BYREF
  HKEY hkey; // [rsp+90h] [rbp+40h] BYREF

  v2 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  pcbData = 0;
  String = -2147467259;
  hkey = HKEY_LOCAL_MACHINE;
  v4 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Policies\\Microsoft\\Windows\\DataCollection", 0, 0x101u, &hkey);
  if ( v4 )
  {
    String = ERROR_HR_FROM_WIN32(v4);
  }
  else if ( RegGetValueW(hkey, 0LL, L"CommercialId", 2u, 0LL, 0LL, &pcbData) )
  {
    String = UtilExpandEnvVariable(&LocaleName, (struct CString *)&v10);
    v2 = (wchar_t *)v10;
  }
  else
  {
    v5 = 2 * (((unsigned __int64)pcbData >> 1) + 1);
    if ( !is_mul_ok(((unsigned __int64)pcbData >> 1) + 1, 2uLL) )
      v5 = -1LL;
    pvData = operator new[](v5, (const struct std::nothrow_t *)&std::nothrow);
    if ( pvData )
    {
      ValueW = RegGetValueW(hkey, 0LL, L"CommercialId", 2u, 0LL, pvData, &pcbData);
      if ( ValueW )
      {
        String = ERROR_HR_FROM_WIN32(ValueW);
      }
      else
      {
        String = CString::Copy((CString *)&v10, (const wchar_t *)pvData);
        if ( String >= 0 )
          String = 0;
        v2 = (wchar_t *)v10;
      }
      operator delete[](pvData);
    }
  }
  if ( hkey && hkey != HKEY_LOCAL_MACHINE )
    RegCloseKey(hkey);
  if ( String >= 0 && v2 && HIDWORD(v11)
    || (LocalAllowTelemetryRegPath = TelGetLocalAllowTelemetryRegPath(),
        String = UtilRegGetString(
                   HKEY_LOCAL_MACHINE,
                   (const wchar_t *)LocalAllowTelemetryRegPath,
                   (const wchar_t *)L"CommercialId",
                   (const wchar_t *)&LocaleName,
                   (struct CString *)&v10,
                   1,
                   1),
        v2 = (wchar_t *)v10,
        String >= 0) )
  {
    CString::Copy(this, v2);
  }
  if ( v2 )
    operator delete[](v2);
  return (unsigned int)String;
}
