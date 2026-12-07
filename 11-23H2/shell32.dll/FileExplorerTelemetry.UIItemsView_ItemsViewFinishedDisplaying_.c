/*
 * XREFs of ?UIItemsView_ItemsViewFinishedDisplaying_@FileExplorerTelemetry@@QEBAXPEBU_ITEMIDLIST_ABSOLUTE@@U_GUID@@IPEBDJ@Z
 * Callers:
 *     ??$UIItemsView_ItemsViewFinishedDisplaying@AEAPEAU_ITEMIDLIST_ABSOLUTE@@AEAU_GUID@@AEAIPEADAEBJ@FileExplorerTelemetry@@SAXAEAPEAU_ITEMIDLIST_ABSOLUTE@@AEAU_GUID@@AEAI$$QEAPEADAEBJ@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U1@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@U1@U2@U2@U3@U3@U3@U?$_tlgWrapperByRef@$0BA@@@U3@U3@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@33AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@4344555AEBU?$_tlgWrapperByRef@$0BA@@@55AEBU?$_tlgWrapSz@D@@@Z
 *     ??0PiiSafeShellitemParsingName@@QEAA@PEBG@Z
 *     ??0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1PathPiiProperties@@QEAA@XZ
 *     ??1PathProperties@@QEAA@XZ
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z
 *     ?GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=1
void __fastcall FileExplorerTelemetry::UIItemsView_ItemsViewFinishedDisplaying_(
        FileExplorerTelemetry *this,
        const ITEMIDLIST *a2,
        struct _GUID *a3,
        const char *a4,
        const char *a5,
        int a6)
{
  int v6; // edi
  void **v9; // rax
  FileExplorerTelemetryDesktop *v10; // rcx
  __int64 v11; // rcx
  _DWORD *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // [rsp+A8h] [rbp-80h] BYREF
  int v17; // [rsp+ACh] [rbp-7Ch] BYREF
  int v18; // [rsp+B0h] [rbp-78h] BYREF
  int v19; // [rsp+B4h] [rbp-74h] BYREF
  int v20; // [rsp+B8h] [rbp-70h] BYREF
  int v21; // [rsp+BCh] [rbp-6Ch] BYREF
  __int64 v22; // [rsp+C0h] [rbp-68h] BYREF
  __int64 v23; // [rsp+C8h] [rbp-60h] BYREF
  __int64 v24; // [rsp+D0h] [rbp-58h] BYREF
  __int64 v25; // [rsp+D8h] [rbp-50h] BYREF
  __int64 v26; // [rsp+E0h] [rbp-48h] BYREF
  __int64 v27; // [rsp+E8h] [rbp-40h] BYREF
  __int64 v28; // [rsp+F0h] [rbp-38h] BYREF
  __int64 v29; // [rsp+F8h] [rbp-30h] BYREF
  __int64 v30; // [rsp+100h] [rbp-28h] BYREF
  __int64 v31; // [rsp+108h] [rbp-20h] BYREF
  void *v32; // [rsp+110h] [rbp-18h] BYREF
  char v33; // [rsp+118h] [rbp-10h]
  void *v34[8]; // [rsp+128h] [rbp+0h] BYREF
  int v35; // [rsp+168h] [rbp+40h]
  __int64 v36; // [rsp+170h] [rbp+48h]
  unsigned __int8 v37; // [rsp+178h] [rbp+50h]
  unsigned __int8 v38; // [rsp+179h] [rbp+51h]
  int v39; // [rsp+17Ch] [rbp+54h]
  void *v40; // [rsp+180h] [rbp+58h] BYREF

  v6 = (int)a4;
  PiiSafeShellitemParsingName::PiiSafeShellitemParsingName(
    (PiiSafeShellitemParsingName *)&v32,
    &a2->mkid.cb,
    (__int64)a3,
    a4);
  v33 = 0;
  v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v32);
  if ( (int)FileExplorerTelemetryDesktop::GetParsingName(v10, a2, (unsigned __int16 **)v9) >= 0 )
  {
    PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties(
      (PiiSafeShellitemParsingNameProperties *)v34,
      (const struct PiiSafeShellitemParsingName *)&v32,
      a2);
    v12 = (_DWORD *)wil::details::static_lazy<FileExplorerLogging>::get(
                      v11,
                      _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)[1];
    if ( *v12 > 5u && tlgKeywordOn((__int64)v12, 0x400000000000LL) )
    {
      v22 = (__int64)a5;
      v16 = a6;
      v17 = v6;
      v23 = (__int64)a3;
      v18 = v38;
      v19 = v37;
      v20 = v35;
      v24 = (__int64)v34[5];
      v25 = (__int64)v34[4];
      v26 = v36;
      v27 = (__int64)v34[3];
      v21 = v39;
      v28 = (__int64)v34[2];
      v29 = (__int64)v34[1];
      v30 = (__int64)v34[0];
      v31 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v13,
        (unsigned __int8 *)dword_180757623,
        v14,
        v15,
        (__int64)&v31,
        (__int64)&v30,
        (__int64)&v29,
        (const WCHAR **)&v28,
        (__int64)&v21,
        (const WCHAR **)&v27,
        (__int64)&v26,
        (const WCHAR **)&v25,
        (const WCHAR **)&v24,
        (__int64)&v20,
        (__int64)&v19,
        (__int64)&v18,
        &v23,
        (__int64)&v17,
        (__int64)&v16,
        (const char **)&v22);
    }
    PathPiiProperties::~PathPiiProperties(&v40);
    PathProperties::~PathProperties(v34);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v32);
}
