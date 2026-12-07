/*
 * XREFs of ?IsRecycleBinIconEmpty@@YAJXZ
 * Callers:
 *     ?GetState@CEmptyRecycleBinState@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 IsRecycleBinIconEmpty(void)
{
  int CLSIDKey; // ebx
  DWORD *pdwType; // [rsp+20h] [rbp-E0h]
  HKEY hkey; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-B8h] BYREF
  DWORD v5; // [rsp+4Ch] [rbp-B4h] BYREF
  WCHAR String2[264]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR String1[264]; // [rsp+260h] [rbp+160h] BYREF

  hkey = 0LL;
  LODWORD(pdwType) = 1;
  CLSIDKey = SHRegGetCLSIDKey(
               (__int64)&CLSID_RecycleBin,
               (__int64)L"DefaultIcon",
               1LL,
               0LL,
               (__int64)pdwType,
               (__int64)&hkey);
  if ( CLSIDKey >= 0 )
  {
    pcbData = 522;
    CLSIDKey = -2147467259;
    if ( !SHRegGetValueW(hkey, 0LL, 0LL, 268435462, &v5, String2, &pcbData) )
    {
      pcbData = 522;
      if ( !SHRegGetValueW(hkey, 0LL, L"Empty", 268435462, &v5, String1, &pcbData) )
      {
        CLSIDKey = lstrcmpiW(String1, String2) != 0;
      }
    }
  }
  if ( hkey )
  {
    RegCloseKey(hkey);
  }
  return (unsigned int)CLSIDKey;
}
