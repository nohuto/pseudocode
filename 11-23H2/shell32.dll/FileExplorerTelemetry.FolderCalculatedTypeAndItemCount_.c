/*
 * XREFs of ?FolderCalculatedTypeAndItemCount_@FileExplorerTelemetry@@QEAAXPEAUIUnknown@@U_GUID@@I@Z
 * Callers:
 *     ??$FolderCalculatedTypeAndItemCount@AEAPEAUIShellFolder2@@AEAU_GUID@@H@FileExplorerTelemetry@@SAXAEAPEAUIShellFolder2@@AEAU_GUID@@$$QEAH@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@U2@U1@U?$_tlgWrapperByVal@$03@@U1@U2@U1@U?$_tlgWrapperByRef@$0BA@@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@43AEBU?$_tlgWrapperByVal@$03@@343AEBU?$_tlgWrapperByRef@$0BA@@@5@Z
 *     ??0PiiSafeShellitemParsingName@@QEAA@PEBG@Z
 *     ??0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1PathPiiProperties@@QEAA@XZ
 *     ??1PathProperties@@QEAA@XZ
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z
 *     ?Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ
 *     ?GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     SHGetIDListFromObject
 */

// Hidden C++ exception states: #wind=4
void __fastcall FileExplorerTelemetry::FolderCalculatedTypeAndItemCount_(
        FileExplorerTelemetry *this,
        struct IUnknown *a2,
        struct _GUID *a3,
        int a4)
{
  const unsigned __int16 *v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  void **v9; // rax
  FileExplorerTelemetryDesktop *v10; // rcx
  __int64 v11; // rcx
  __int64 *v12; // rax
  _DWORD *v13; // rbx
  __int64 v14; // r8
  __int64 v15; // r9
  LPITEMIDLIST v16; // rcx
  int v17; // [rsp+78h] [rbp-90h] BYREF
  int v18; // [rsp+7Ch] [rbp-8Ch] BYREF
  __int64 v19; // [rsp+80h] [rbp-88h] BYREF
  __int64 v20; // [rsp+88h] [rbp-80h] BYREF
  __int64 v21; // [rsp+90h] [rbp-78h] BYREF
  __int64 v22; // [rsp+98h] [rbp-70h] BYREF
  __int64 v23; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v24; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v25; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v26; // [rsp+B8h] [rbp-50h] BYREF
  LPITEMIDLIST ppidl; // [rsp+C0h] [rbp-48h] BYREF
  void *v28; // [rsp+C8h] [rbp-40h] BYREF
  char v29; // [rsp+D0h] [rbp-38h]
  void *v30[10]; // [rsp+D8h] [rbp-30h] BYREF
  int v31; // [rsp+12Ch] [rbp+24h]
  void *v32; // [rsp+130h] [rbp+28h] BYREF

  ppidl = 0LL;
  if ( SHGetIDListFromObject(a2, &ppidl) >= 0 )
  {
    PiiSafeShellitemParsingName::PiiSafeShellitemParsingName((PiiSafeShellitemParsingName *)&v28, v6, v7, v8);
    v29 = 0;
    v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v28);
    if ( (int)FileExplorerTelemetryDesktop::GetParsingName(v10, ppidl, (unsigned __int16 **)v9) >= 0 )
    {
      PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties(
        (PiiSafeShellitemParsingNameProperties *)v30,
        (const struct PiiSafeShellitemParsingName *)&v28,
        ppidl);
      v12 = wil::details::static_lazy<FileExplorerLogging>::get(
              v11,
              _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
      v13 = (_DWORD *)v12[1];
      if ( *v13 > 5u && tlgKeywordOn(v12[1], 0x400000000000LL) )
      {
        v17 = a4;
        v19 = (__int64)a3;
        v20 = (__int64)v30[4];
        v21 = (__int64)v30[9];
        v22 = (__int64)v30[3];
        v18 = v31;
        v23 = (__int64)v30[2];
        v24 = (__int64)v30[1];
        v25 = (__int64)v30[0];
        v26 = (__int64)PiiSafeShellitemParsingName::Get((PiiSafeShellitemParsingName *)&v28);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
          (__int64)v13,
          (unsigned __int8 *)dword_18075D6B6,
          v14,
          v15,
          (const WCHAR **)&v26,
          (__int64)&v25,
          (__int64)&v24,
          (const WCHAR **)&v23,
          (__int64)&v18,
          (const WCHAR **)&v22,
          (__int64)&v21,
          (const WCHAR **)&v20,
          &v19,
          (__int64)&v17);
      }
      PathPiiProperties::~PathPiiProperties(&v32);
      PathProperties::~PathProperties(v30);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v28);
  }
  v16 = ppidl;
  ppidl = 0LL;
  CoTaskMemFree(v16);
}
