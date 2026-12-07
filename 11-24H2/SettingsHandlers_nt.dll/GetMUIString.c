/*
 * XREFs of GetMUIString
 * Callers:
 *     GetTimeZoneDisplayName
 * Callees:
 *     GetLocalizedName
 *     GetTimeZoneKey
 *     GetTimeZonesRoot
 */

__int64 __fastcall GetMUIString(const WCHAR *a1, __int64 a2, __int64 a3, HKEY a4, STRSAFE_LPWSTR pszDest)
{
  int TimeZonesRoot; // ebx
  __int64 v7; // rdx
  size_t cchDest; // [rsp+28h] [rbp-10h]
  HKEY v10; // [rsp+50h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+58h] [rbp+20h] BYREF

  hKey = a4;
  v10 = 0LL;
  TimeZonesRoot = GetTimeZonesRoot(&v10);
  if ( TimeZonesRoot >= 0 )
  {
    hKey = 0LL;
    TimeZonesRoot = GetTimeZoneKey(v10, a1, &hKey);
    if ( TimeZonesRoot >= 0 )
    {
      LODWORD(cchDest) = 128;
      TimeZonesRoot = GetLocalizedName(hKey, v7, L"MUI_Display", L"Display", pszDest, cchDest);
      RegCloseKey(hKey);
    }
  }
  return (unsigned int)TimeZonesRoot;
}
