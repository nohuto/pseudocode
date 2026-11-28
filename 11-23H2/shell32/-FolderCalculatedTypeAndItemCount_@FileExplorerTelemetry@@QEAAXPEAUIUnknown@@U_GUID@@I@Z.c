/*
 * XREFs of ?FolderCalculatedTypeAndItemCount_@FileExplorerTelemetry@@QEAAXPEAUIUnknown@@U_GUID@@I@Z @ 0x18057B028
 * Callers:
 *     ??$FolderCalculatedTypeAndItemCount@AEAPEAUIShellFolder2@@AEAU_GUID@@H@FileExplorerTelemetry@@SAXAEAPEAUIShellFolder2@@AEAU_GUID@@$$QEAH@Z @ 0x180578B18 (--$FolderCalculatedTypeAndItemCount@AEAPEAUIShellFolder2@@AEAU_GUID@@H@FileExplorerTelemetry@@SA.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@U2@U1@U?$_tlgWrapperByVal@$03@@U1@U2@U1@U?$_tlgWrapperByRef@$0BA@@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@43AEBU?$_tlgWrapperByVal@$03@@343AEBU?$_tlgWrapperByRef@$0BA@@@5@Z @ 0x180002A38 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$07@@U2@U1@U-$_tlgWrapperByVal@$03@@U1@U2@U1@U-$_t.c)
 *     _tlgKeywordOn @ 0x18007C4B4 (_tlgKeywordOn.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     SHGetIDListFromObject @ 0x1800AFA10 (SHGetIDListFromObject.c)
 *     ??0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800B0FE0 (--0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEBU_ITEMIDLIST_.c)
 *     ?Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ @ 0x1800B1490 (-Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ.c)
 *     ??0PiiSafeShellitemParsingName@@QEAA@PEBG@Z @ 0x1800B16BC (--0PiiSafeShellitemParsingName@@QEAA@PEBG@Z.c)
 *     ??1PathPiiProperties@@QEAA@XZ @ 0x1800B1814 (--1PathPiiProperties@@QEAA@XZ.c)
 *     ??1PathProperties@@QEAA@XZ @ 0x1800B1844 (--1PathProperties@@QEAA@XZ.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x1800B3498 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     ?GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x1800B3550 (-GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800CC4D0 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall FileExplorerTelemetry::FolderCalculatedTypeAndItemCount_(
        FileExplorerTelemetry *this,
        struct IUnknown *a2,
        struct _GUID *a3,
        int a4)
{
  const unsigned __int16 *v6; // rdx
  void **v7; // rax
  FileExplorerTelemetryDesktop *v8; // rcx
  __int64 v9; // rcx
  __int64 *v10; // rax
  _DWORD *v11; // rbx
  __int64 v12; // r8
  __int64 v13; // r9
  LPITEMIDLIST v14; // rcx
  int v15; // [rsp+78h] [rbp-90h] BYREF
  int v16; // [rsp+7Ch] [rbp-8Ch] BYREF
  __int64 v17; // [rsp+80h] [rbp-88h] BYREF
  __int64 v18; // [rsp+88h] [rbp-80h] BYREF
  __int64 v19; // [rsp+90h] [rbp-78h] BYREF
  __int64 v20; // [rsp+98h] [rbp-70h] BYREF
  __int64 v21; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v22; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v23; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v24; // [rsp+B8h] [rbp-50h] BYREF
  LPITEMIDLIST ppidl; // [rsp+C0h] [rbp-48h] BYREF
  void *v26; // [rsp+C8h] [rbp-40h] BYREF
  char v27; // [rsp+D0h] [rbp-38h]
  void *v28[10]; // [rsp+D8h] [rbp-30h] BYREF
  int v29; // [rsp+12Ch] [rbp+24h]
  void *v30; // [rsp+130h] [rbp+28h] BYREF

  ppidl = 0LL;
  if ( SHGetIDListFromObject(a2, &ppidl) >= 0 )
  {
    PiiSafeShellitemParsingName::PiiSafeShellitemParsingName((PiiSafeShellitemParsingName *)&v26, v6);
    v27 = 0;
    v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v26);
    if ( (int)FileExplorerTelemetryDesktop::GetParsingName(v8, ppidl, (unsigned __int16 **)v7) >= 0 )
    {
      PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties(
        (PiiSafeShellitemParsingNameProperties *)v28,
        (const struct PiiSafeShellitemParsingName *)&v26,
        ppidl);
      v10 = wil::details::static_lazy<FileExplorerLogging>::get(
              v9,
              _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
      v11 = (_DWORD *)v10[1];
      if ( *v11 > 5u && tlgKeywordOn(v10[1], 0x400000000000LL) )
      {
        v15 = a4;
        v17 = (__int64)a3;
        v18 = (__int64)v28[4];
        v19 = (__int64)v28[9];
        v20 = (__int64)v28[3];
        v16 = v29;
        v21 = (__int64)v28[2];
        v22 = (__int64)v28[1];
        v23 = (__int64)v28[0];
        v24 = (__int64)PiiSafeShellitemParsingName::Get((PiiSafeShellitemParsingName *)&v26);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
          (int)v11,
          (int)&dword_18075D6B6,
          v12,
          v13,
          (const WCHAR **)&v24,
          (__int64)&v23,
          (__int64)&v22,
          (const WCHAR **)&v21,
          (__int64)&v16,
          (const WCHAR **)&v20,
          (__int64)&v19,
          (const WCHAR **)&v18,
          &v17,
          (__int64)&v15);
      }
      PathPiiProperties::~PathPiiProperties(&v30);
      PathProperties::~PathProperties(v28);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v26);
  }
  v14 = ppidl;
  ppidl = 0LL;
  CoTaskMemFree(v14);
}
