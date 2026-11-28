/*
 * XREFs of ?FileTimeToMillisecond8601@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180020304
 * Callers:
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x18019A8F8 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$01@@U2@U2@U2@U2@U2@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$01@@44444AEBU?$_tlgWrapperByVal@$03@@5@Z @ 0x180005124 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$01@@U2@U2@U2@U2@U2@U-$_tlgWrapperByVal@$0.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180020580 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?StringCchPrintfExW@@YAJPEA_W_KPEAPEA_WPEA_KKPEB_WZZ @ 0x1800206A8 (-StringCchPrintfExW@@YAJPEA_W_KPEAPEA_WPEA_KKPEB_WZZ.c)
 *     ??$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002CF44 (--$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180053B48 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Time::FileTimeToMillisecond8601(__int64 a1, _OWORD *a2)
{
  FILETIME v3; // rbx
  const char *v4; // r9
  wchar_t *v5; // rcx
  int v6; // edi
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // [rsp+20h] [rbp-59h]
  int wYear; // [rsp+30h] [rbp-49h]
  int wMonth; // [rsp+38h] [rbp-41h]
  int wDay; // [rsp+40h] [rbp-39h]
  int wHour; // [rsp+48h] [rbp-31h]
  int wMinute; // [rsp+50h] [rbp-29h]
  int wSecond; // [rsp+58h] [rbp-21h]
  int v18; // [rsp+60h] [rbp-19h]
  WORD v19; // [rsp+70h] [rbp-9h] BYREF
  WORD v20; // [rsp+72h] [rbp-7h] BYREF
  WORD v21; // [rsp+74h] [rbp-5h] BYREF
  WORD v22; // [rsp+76h] [rbp-3h] BYREF
  WORD v23; // [rsp+78h] [rbp-1h] BYREF
  WORD v24; // [rsp+7Ah] [rbp+1h] BYREF
  int v25; // [rsp+7Ch] [rbp+3h]
  LCID ThreadLocale; // [rsp+80h] [rbp+7h] BYREF
  int v27; // [rsp+84h] [rbp+Bh] BYREF
  FILETIME FileTime; // [rsp+88h] [rbp+Fh] BYREF
  int v29[4]; // [rsp+90h] [rbp+17h] BYREF
  __int64 v30; // [rsp+A0h] [rbp+27h]
  _SYSTEMTIME SystemTime; // [rsp+A8h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v30 = a1;
  v25 = 0;
  *(_OWORD *)v29 = *a2;
  v3 = (FILETIME)Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned __int64>(v29);
  FileTime = v3;
  SystemTime = 0LL;
  if ( !FileTimeToSystemTime(&FileTime, &SystemTime) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x13D,
      (unsigned int)"onecore\\Base\\telemetry\\utc\\include\\TimeUtils.h",
      v4);
  std::wstring::wstring(a1, 24LL, 0LL);
  v25 = 1;
  v5 = (wchar_t *)a1;
  if ( *(_QWORD *)(a1 + 24) >= 8uLL )
    v5 = *(wchar_t **)a1;
  v18 = *(__int64 *)&v3 % 10000000 / 10000;
  wSecond = SystemTime.wSecond;
  wMinute = SystemTime.wMinute;
  wHour = SystemTime.wHour;
  wDay = SystemTime.wDay;
  wMonth = SystemTime.wMonth;
  wYear = SystemTime.wYear;
  v6 = StringCchPrintfExW(
         v5,
         *(_QWORD *)(a1 + 16) + 1LL,
         0LL,
         0LL,
         0x1000u,
         L"%04hu-%02hu-%02huT%02hu:%02hu:%02hu.%03huZ",
         wYear,
         wMonth,
         wDay,
         wHour,
         wMinute,
         wSecond,
         v18);
  if ( v6 < 0 )
  {
    if ( (unsigned int)dword_1803FB270 > 2 && tlgKeywordOn((__int64)&dword_1803FB270, 0x20000LL) )
    {
      ThreadLocale = GetThreadLocale();
      v27 = *(__int64 *)&v3 % 10000000 / 10000;
      v19 = SystemTime.wSecond;
      v20 = SystemTime.wMinute;
      v21 = SystemTime.wHour;
      v22 = SystemTime.wDay;
      v23 = SystemTime.wMonth;
      v24 = SystemTime.wYear;
      *(FILETIME *)v29 = v3;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v8,
        byte_18039BC5A,
        v9,
        v10,
        (__int64)v29,
        (__int64)&v24,
        (__int64)&v23,
        (__int64)&v22,
        (__int64)&v21,
        (__int64)&v20,
        (__int64)&v19,
        (__int64)&v27,
        (__int64)&ThreadLocale);
    }
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x164,
      (unsigned int)"onecore\\Base\\telemetry\\utc\\include\\TimeUtils.h",
      (const char *)(unsigned int)v6,
      v11);
  }
  return a1;
}
