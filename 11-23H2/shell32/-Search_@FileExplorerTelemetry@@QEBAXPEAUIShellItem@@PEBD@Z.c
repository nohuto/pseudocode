/*
 * XREFs of ?Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z @ 0x180373D8C
 * Callers:
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x180068238 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x18007C4B4 (_tlgKeywordOn.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     SHGetIDListFromObject @ 0x1800AFA10 (SHGetIDListFromObject.c)
 *     ?Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ @ 0x1800B1490 (-Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ.c)
 *     ??0PiiSafeShellitemParsingName@@QEAA@PEBG@Z @ 0x1800B16BC (--0PiiSafeShellitemParsingName@@QEAA@PEBG@Z.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x1800B3498 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     ?GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x1800B3550 (-GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x1800DADCC (-close_reset@-$close_invoke_helper@$00P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEA.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapSz@G@@@Z @ 0x180363ED4 (--$Write@U-$_tlgWrapSz@D@@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPE.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall FileExplorerTelemetry::Search_(FileExplorerTelemetry *this, IUnknown *a2, const char *a3)
{
  const unsigned __int16 *v4; // rdx
  FileExplorerTelemetryDesktop *v5; // rcx
  __int64 v6; // rcx
  __int64 *v7; // rax
  _DWORD *v8; // rbx
  __int64 v9; // r8
  __int64 v10; // r9
  LPITEMIDLIST v11; // rcx
  __int64 v12; // [rsp+30h] [rbp-30h] BYREF
  __int64 v13; // [rsp+38h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-18h] BYREF
  char v16; // [rsp+50h] [rbp-10h]

  ppidl = 0LL;
  if ( SHGetIDListFromObject(a2, &ppidl) >= 0 )
  {
    PiiSafeShellitemParsingName::PiiSafeShellitemParsingName((PiiSafeShellitemParsingName *)&pv, v4);
    v16 = 0;
    v5 = (FileExplorerTelemetryDesktop *)pv;
    if ( pv )
      wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(pv);
    pv = 0LL;
    if ( (int)FileExplorerTelemetryDesktop::GetParsingName(v5, ppidl, (unsigned __int16 **)&pv) >= 0 )
    {
      v7 = wil::details::static_lazy<FileExplorerLogging>::get(
             v6,
             _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
      v8 = (_DWORD *)v7[1];
      if ( *v8 > 5u )
      {
        if ( tlgKeywordOn(v7[1], 0x200000000000LL) )
        {
          v12 = (__int64)PiiSafeShellitemParsingName::Get((PiiSafeShellitemParsingName *)&pv);
          v13 = (__int64)a3;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
            (__int64)v8,
            (unsigned __int8 *)dword_180757916,
            v9,
            v10,
            (const char **)&v13,
            (const WCHAR **)&v12);
        }
      }
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
  }
  v11 = ppidl;
  ppidl = 0LL;
  CoTaskMemFree(v11);
}
