/*
 * XREFs of ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEAHH@Z @ 0x180110308
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18010C0A0 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18010CEE4 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x18010EBF8 (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 *     ?UtilGetPlatformVersion@@YAJPEAVCString@@@Z @ 0x18011041C (-UtilGetPlatformVersion@@YAJPEAVCString@@@Z.c)
 *     ?CreateAndStoreSampleNumber@CTpUtils@@SAJPEAK@Z @ 0x180286990 (-CreateAndStoreSampleNumber@CTpUtils@@SAJPEAK@Z.c)
 * Callees:
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x1801103F8 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 */

__int64 __fastcall UtilRegGetDWORD(HKEY a1, const wchar_t *a2, const wchar_t *a3, __int64 a4, int *a5, DWORD pcbData)
{
  int *v7; // rbx
  LSTATUS ValueW; // eax
  HKEY hkey; // [rsp+50h] [rbp+8h] BYREF
  unsigned int pvData; // [rsp+68h] [rbp+20h] BYREF

  pvData = 0;
  v7 = a5;
  pcbData = 4;
  hkey = a1;
  if ( a5 )
    *a5 = 0;
  ValueW = RegOpenKeyExW(a1, (LPCWSTR)a2, 0, 0x101u, &hkey);
  if ( (ValueW || (ValueW = RegGetValueW(hkey, 0LL, (LPCWSTR)a3, 0x10u, 0LL, &pvData, &pcbData)) != 0)
    && (int)ERROR_HR_FROM_WIN32(ValueW) < 0 )
  {
    pvData = 0;
    if ( v7 )
      *v7 = 1;
  }
  if ( hkey && hkey != a1 )
    RegCloseKey(hkey);
  return pvData;
}
