/*
 * XREFs of ?UnixTimeToDateString@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x1800F3A48
 * Callers:
 *     ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x18004C9C4 (-GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?StringCchPrintfW@@YAJPEA_W_KPEB_WZZ @ 0x1800F3B30 (-StringCchPrintfW@@YAJPEA_W_KPEB_WZZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::Utils::Time::UnixTimeToDateString(_QWORD *a1, unsigned int a2)
{
  int wMonth; // [rsp+20h] [rbp-49h]
  int wDay; // [rsp+28h] [rbp-41h]
  int wHour; // [rsp+30h] [rbp-39h]
  int wMinute; // [rsp+38h] [rbp-31h]
  int wSecond; // [rsp+40h] [rbp-29h]
  FILETIME FileTime; // [rsp+50h] [rbp-19h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+60h] [rbp-9h] BYREF
  wchar_t v11[32]; // [rsp+70h] [rbp+7h] BYREF

  SystemTime = 0LL;
  FileTime = (FILETIME)(10000000 * (a2 + 0x2B6109100LL));
  FileTimeToSystemTime(&FileTime, &SystemTime);
  wSecond = SystemTime.wSecond;
  wMinute = SystemTime.wMinute;
  wHour = SystemTime.wHour;
  wDay = SystemTime.wDay;
  wMonth = SystemTime.wMonth;
  StringCchPrintfW(
    v11,
    0x1EuLL,
    L"%04d/%02d/%02d:%02d:%02d:%02d",
    SystemTime.wYear,
    wMonth,
    wDay,
    wHour,
    wMinute,
    wSecond);
  std::wstring::wstring(a1, v11);
  return a1;
}
