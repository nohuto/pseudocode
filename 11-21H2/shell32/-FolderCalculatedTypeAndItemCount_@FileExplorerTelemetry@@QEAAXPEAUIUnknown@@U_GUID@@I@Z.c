/*
 * XREFs of ?FolderCalculatedTypeAndItemCount_@FileExplorerTelemetry@@QEAAXPEAUIUnknown@@U_GUID@@I@Z @ 0x1804E1970
 * Callers:
 *     ??$FolderCalculatedTypeAndItemCount@AEAPEAUIShellFolder2@@AEAU_GUID@@H@FileExplorerTelemetry@@SAXAEAPEAUIShellFolder2@@AEAU_GUID@@$$QEAH@Z @ 0x1804E00D4 (--$FolderCalculatedTypeAndItemCount@AEAPEAUIShellFolder2@@AEAU_GUID@@H@FileExplorerTelemetry@@SA.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180069C44 (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x18006A078 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1PathProperties@@QEAA@XZ @ 0x1800B8BC4 (--1PathProperties@@QEAA@XZ.c)
 *     ??1PathPiiProperties@@QEAA@XZ @ 0x1800B8BEC (--1PathPiiProperties@@QEAA@XZ.c)
 *     ?Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ @ 0x1800B8C1C (-Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ.c)
 *     ??0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800B8E3C (--0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEBU_ITEMIDLIST_.c)
 *     ??0PiiSafeShellitemParsingName@@QEAA@PEBG@Z @ 0x1800B938C (--0PiiSafeShellitemParsingName@@QEAA@PEBG@Z.c)
 *     ?GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x1800B9C50 (-GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@U2@U1@U2@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@434AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1804E016C (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$07@@U2@U1@U2@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWr.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall FileExplorerTelemetry::FolderCalculatedTypeAndItemCount_(
        FileExplorerTelemetry *this,
        struct IUnknown *a2,
        struct _GUID *a3,
        int a4)
{
  const unsigned __int16 *v6; // rdx
  FileExplorerTelemetryDesktop *v7; // rcx
  DWORD LastError; // ebx
  __int64 v9; // rcx
  __int64 *v10; // rax
  _DWORD *v11; // rbx
  __int64 v12; // r8
  __int64 v13; // r9
  LPITEMIDLIST v14; // rcx
  __int64 v15; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v16; // [rsp+70h] [rbp-98h] BYREF
  __int64 v17; // [rsp+78h] [rbp-90h] BYREF
  __int64 v18; // [rsp+80h] [rbp-88h] BYREF
  __int64 v19; // [rsp+88h] [rbp-80h] BYREF
  __int64 v20; // [rsp+90h] [rbp-78h] BYREF
  __int64 v21; // [rsp+98h] [rbp-70h] BYREF
  LPITEMIDLIST ppidl; // [rsp+A0h] [rbp-68h] BYREF
  LPVOID pv; // [rsp+A8h] [rbp-60h] BYREF
  char v24; // [rsp+B0h] [rbp-58h]
  void *v25[9]; // [rsp+B8h] [rbp-50h] BYREF
  void *v26; // [rsp+100h] [rbp-8h] BYREF

  ppidl = 0LL;
  if ( SHGetIDListFromObject(a2, &ppidl) >= 0 )
  {
    PiiSafeShellitemParsingName::PiiSafeShellitemParsingName((PiiSafeShellitemParsingName *)&pv, v6);
    v24 = 0;
    if ( pv )
    {
      LastError = GetLastError();
      CoTaskMemFree(pv);
      SetLastError(LastError);
    }
    pv = 0LL;
    if ( (int)FileExplorerTelemetryDesktop::GetParsingName(v7, ppidl, (unsigned __int16 **)&pv) >= 0 )
    {
      PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties(
        (PiiSafeShellitemParsingNameProperties *)v25,
        (const struct PiiSafeShellitemParsingName *)&pv,
        ppidl);
      v10 = wil::details::static_lazy<FileExplorerLogging>::get(
              v9,
              _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
      v11 = (_DWORD *)v10[1];
      if ( *v11 > 5u && tlgKeywordOn(v10[1], 0x400000000000LL) )
      {
        LODWORD(v15) = a4;
        v16 = (__int64)a3;
        v17 = (__int64)v25[7];
        v18 = (__int64)v25[2];
        v19 = (__int64)v25[1];
        v20 = (__int64)v25[0];
        v21 = (__int64)PiiSafeShellitemParsingName::Get((PiiSafeShellitemParsingName *)&pv);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
          (__int64)v11,
          (unsigned __int8 *)dword_18069CC70,
          v12,
          v13,
          (const WCHAR **)&v21,
          (__int64)&v20,
          (__int64)&v19,
          (const WCHAR **)&v18,
          (__int64)&v17,
          &v16,
          (__int64)&v15);
      }
      PathPiiProperties::~PathPiiProperties(&v26);
      PathProperties::~PathProperties(v25);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
  }
  v14 = ppidl;
  ppidl = 0LL;
  CoTaskMemFree(v14);
}
