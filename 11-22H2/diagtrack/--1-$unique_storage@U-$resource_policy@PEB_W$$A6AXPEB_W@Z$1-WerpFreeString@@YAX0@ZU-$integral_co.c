/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEB_W$$A6AXPEB_W@Z$1?WerpFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEB_WPEB_W$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1801F601C
 * Callers:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEB_W$$A6AXPEB_W@Z$1?WerpFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEB_WPEB_W$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801F5F80 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEB_W$$A6AXPEB_W@Z$1-WerpFreeString@@YAX0.c)
 *     ?FetchReportData@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXKPEAPEAUtagDIAGNOSTIC_REPORT_DATA@@PEAK@Z @ 0x1801FDE20 (-FetchReportData@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXKPEAPEAUtagDIAGNOSTIC_REPORT_DATA.c)
 * Callees:
 *     ??$invoke@P6AXPEB_W@ZAEAPEB_W@wistd@@YAX$$QEAP6AXPEB_W@ZAEAPEB_W@Z @ 0x1801F5274 (--$invoke@P6AXPEB_W@ZAEAPEB_W@wistd@@YAX$$QEAP6AXPEB_W@ZAEAPEB_W@Z.c)
 */

__int64 __fastcall wil::details::unique_storage<wil::details::resource_policy<wchar_t const *,void (wchar_t const *),&void WerpFreeString(wchar_t const *),wistd::integral_constant<unsigned __int64,0>,wchar_t const *,wchar_t const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t const *,void (wchar_t const *),&void WerpFreeString(wchar_t const *),wistd::integral_constant<unsigned __int64,0>,wchar_t const *,wchar_t const *,0,std::nullptr_t>>(
        __int64 *a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF
  __int64 (__fastcall *v3)(_QWORD); // [rsp+38h] [rbp+10h] BYREF

  result = *a1;
  if ( *a1 )
  {
    v2 = *a1;
    v3 = (__int64 (__fastcall *)(_QWORD))WerpFreeString;
    return wistd::invoke<void (*)(wchar_t const *),wchar_t const * &>(&v3, &v2);
  }
  return result;
}
