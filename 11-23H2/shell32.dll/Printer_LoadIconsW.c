/*
 * XREFs of Printer_LoadIconsW
 * Callers:
 *     <none>
 * Callees:
 *     ?GetStockIcon@@YAJW4SHSTOCKICONID@@IPEAPEAUHICON__@@@Z
 *     __security_check_cookie
 *     ParsePrinterNameEx
 *     SHGetFileInfoW
 */

void __fastcall Printer_LoadIconsW(__int64 a1, HICON *a2, HICON *a3)
{
  UINT v5; // r9d
  LPCWSTR pszPath; // [rsp+30h] [rbp-2E8h] BYREF
  SHFILEINFOW psfi; // [rsp+40h] [rbp-2D8h] BYREF

  if ( a2 )
  {
    *a2 = 0LL;
  }
  if ( a3 )
  {
    *a3 = 0LL;
  }
  if ( (int)ParsePrinterNameEx(a1, (struct _ITEMIDLIST_ABSOLUTE **)&pszPath, (__int64)a3, 0) >= 0 )
  {
    if ( CoInitialize(0LL) >= 0 )
    {
      if ( a2 && SHGetFileInfoW(pszPath, 0, &psfi, v5, 0x108u) )
      {
        *a2 = psfi.hIcon;
      }
      if ( a3 && SHGetFileInfoW(pszPath, 0, &psfi, v5, 0x109u) )
      {
        *a3 = psfi.hIcon;
      }
      CoUninitialize();
    }
    CoTaskMemFree((LPVOID)pszPath);
  }
  if ( a2 && !*a2 )
  {
    GetStockIcon(SIID_PRINTER, 0x100u, a2);
  }
  if ( a3 )
  {
    if ( !*a3 )
    {
      GetStockIcon(SIID_PRINTER, 0x101u, a3);
    }
  }
}
