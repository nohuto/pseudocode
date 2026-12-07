/*
 * XREFs of ?Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z
 * Callers:
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapSz@G@@@Z
 *     ??0PiiSafeShellitemParsingName@@QEAA@PEBG@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z
 *     ?Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ
 *     ?GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     SHGetIDListFromObject
 */

// Hidden C++ exception states: #wind=3
void __fastcall FileExplorerTelemetry::Search_(FileExplorerTelemetry *this, IUnknown *a2, const char *a3)
{
  const unsigned __int16 *v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  FileExplorerTelemetryDesktop *v7; // rcx
  __int64 v8; // rcx
  __int64 *v9; // rax
  _DWORD *v10; // rbx
  __int64 v11; // r8
  __int64 v12; // r9
  LPITEMIDLIST v13; // rcx
  __int64 v14; // [rsp+30h] [rbp-30h] BYREF
  __int64 v15; // [rsp+38h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-18h] BYREF
  char v18; // [rsp+50h] [rbp-10h]

  ppidl = 0LL;
  if ( SHGetIDListFromObject(a2, &ppidl) >= 0 )
  {
    PiiSafeShellitemParsingName::PiiSafeShellitemParsingName((PiiSafeShellitemParsingName *)&pv, v4, v5, v6);
    v18 = 0;
    v7 = (FileExplorerTelemetryDesktop *)pv;
    if ( pv )
    {
      wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(pv);
    }
    pv = 0LL;
    if ( (int)FileExplorerTelemetryDesktop::GetParsingName(v7, ppidl, (unsigned __int16 **)&pv) >= 0 )
    {
      v9 = wil::details::static_lazy<FileExplorerLogging>::get(
             v8,
             _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
      v10 = (_DWORD *)v9[1];
      if ( *v10 > 5u )
      {
        if ( tlgKeywordOn(v9[1], 0x200000000000LL) )
        {
          v14 = (__int64)PiiSafeShellitemParsingName::Get((PiiSafeShellitemParsingName *)&pv);
          v15 = (__int64)a3;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
            (__int64)v10,
            (unsigned __int8 *)dword_180757916,
            v11,
            v12,
            (const char **)&v15,
            (const WCHAR **)&v14);
        }
      }
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
  }
  v13 = ppidl;
  ppidl = 0LL;
  CoTaskMemFree(v13);
}
