/*
 * XREFs of Printer_LoadIconsW @ 0x18026FAA0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetFileInfoW @ 0x18000CE6C (SHGetFileInfoW.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ParsePrinterNameEx @ 0x1802A45A4 (ParsePrinterNameEx.c)
 *     ?GetStockIcon@@YAJW4SHSTOCKICONID@@IPEAPEAUHICON__@@@Z @ 0x1803170D4 (-GetStockIcon@@YAJW4SHSTOCKICONID@@IPEAPEAUHICON__@@@Z.c)
 */

void __fastcall Printer_LoadIconsW(__int64 a1, HICON *a2, HICON *a3)
{
  UINT v5; // r9d
  LPCWSTR pszPath[2]; // [rsp+30h] [rbp-2E8h] BYREF
  SHFILEINFOW psfi; // [rsp+40h] [rbp-2D8h] BYREF

  if ( a2 )
    *a2 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  if ( (int)ParsePrinterNameEx(a1, pszPath, a3, 0LL) >= 0 )
  {
    if ( CoInitialize(0LL) >= 0 )
    {
      if ( a2 && SHGetFileInfoW(pszPath[0], 0, &psfi, v5, 0x108u) )
        *a2 = psfi.hIcon;
      if ( a3 && SHGetFileInfoW(pszPath[0], 0, &psfi, v5, 0x109u) )
        *a3 = psfi.hIcon;
      CoUninitialize();
    }
    CoTaskMemFree((LPVOID)pszPath[0]);
  }
  if ( a2 && !*a2 )
    GetStockIcon(SIID_PRINTER, 0x100u, a2);
  if ( a3 )
  {
    if ( !*a3 )
      GetStockIcon(SIID_PRINTER, 0x101u, a3);
  }
}
