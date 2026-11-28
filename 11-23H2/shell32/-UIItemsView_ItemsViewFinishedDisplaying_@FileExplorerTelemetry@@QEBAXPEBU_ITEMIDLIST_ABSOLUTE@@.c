/*
 * XREFs of ?UIItemsView_ItemsViewFinishedDisplaying_@FileExplorerTelemetry@@QEBAXPEBU_ITEMIDLIST_ABSOLUTE@@U_GUID@@IPEBDJ@Z @ 0x180057758
 * Callers:
 *     ??$UIItemsView_ItemsViewFinishedDisplaying@AEAPEAU_ITEMIDLIST_ABSOLUTE@@AEAU_GUID@@AEAIPEADAEBJ@FileExplorerTelemetry@@SAXAEAPEAU_ITEMIDLIST_ABSOLUTE@@AEAU_GUID@@AEAI$$QEAPEADAEBJ@Z @ 0x180057634 (--$UIItemsView_ItemsViewFinishedDisplaying@AEAPEAU_ITEMIDLIST_ABSOLUTE@@AEAU_GUID@@AEAIPEADAEBJ@.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U1@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@U1@U2@U2@U3@U3@U3@U?$_tlgWrapperByRef@$0BA@@@U3@U3@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@33AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@4344555AEBU?$_tlgWrapperByRef@$0BA@@@55AEBU?$_tlgWrapSz@D@@@Z @ 0x1800018AC (--$Write@U-$_tlgWrapperByVal@$07@@U1@U1@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@U2@U1@U2@U2@U3.c)
 *     _tlgKeywordOn @ 0x18007C4B4 (_tlgKeywordOn.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800B0FE0 (--0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEBU_ITEMIDLIST_.c)
 *     ??0PiiSafeShellitemParsingName@@QEAA@PEBG@Z @ 0x1800B16BC (--0PiiSafeShellitemParsingName@@QEAA@PEBG@Z.c)
 *     ??1PathPiiProperties@@QEAA@XZ @ 0x1800B1814 (--1PathPiiProperties@@QEAA@XZ.c)
 *     ??1PathProperties@@QEAA@XZ @ 0x1800B1844 (--1PathProperties@@QEAA@XZ.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x1800B3498 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     ?GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x1800B3550 (-GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800CC4D0 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall FileExplorerTelemetry::UIItemsView_ItemsViewFinishedDisplaying_(
        FileExplorerTelemetry *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct _GUID *a3,
        int a4,
        const char *a5,
        int a6)
{
  unsigned __int16 **v9; // rax
  FileExplorerTelemetryDesktop *v10; // rcx
  __int64 v11; // rcx
  _DWORD *v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // ecx
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // [rsp+A8h] [rbp-80h] BYREF
  int v19; // [rsp+ACh] [rbp-7Ch] BYREF
  int v20; // [rsp+B0h] [rbp-78h] BYREF
  int v21; // [rsp+B4h] [rbp-74h] BYREF
  int v22; // [rsp+B8h] [rbp-70h] BYREF
  int v23; // [rsp+BCh] [rbp-6Ch] BYREF
  __int64 v24; // [rsp+C0h] [rbp-68h] BYREF
  __int64 v25; // [rsp+C8h] [rbp-60h] BYREF
  __int64 v26; // [rsp+D0h] [rbp-58h] BYREF
  __int64 v27; // [rsp+D8h] [rbp-50h] BYREF
  __int64 v28; // [rsp+E0h] [rbp-48h] BYREF
  __int64 v29; // [rsp+E8h] [rbp-40h] BYREF
  __int64 v30; // [rsp+F0h] [rbp-38h] BYREF
  __int64 v31; // [rsp+F8h] [rbp-30h] BYREF
  __int64 v32; // [rsp+100h] [rbp-28h] BYREF
  __int64 v33; // [rsp+108h] [rbp-20h] BYREF
  _BYTE v34[24]; // [rsp+110h] [rbp-18h] BYREF
  _QWORD v35[8]; // [rsp+128h] [rbp+0h] BYREF
  int v36; // [rsp+168h] [rbp+40h]
  __int64 v37; // [rsp+170h] [rbp+48h]
  unsigned __int8 v38; // [rsp+178h] [rbp+50h]
  unsigned __int8 v39; // [rsp+179h] [rbp+51h]
  int v40; // [rsp+17Ch] [rbp+54h]
  _BYTE v41[40]; // [rsp+180h] [rbp+58h] BYREF

  PiiSafeShellitemParsingName::PiiSafeShellitemParsingName(
    (PiiSafeShellitemParsingName *)v34,
    (const unsigned __int16 *)a2);
  v34[8] = 0;
  v9 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(v34);
  if ( FileExplorerTelemetryDesktop::GetParsingName(v10, a2, v9) >= 0 )
  {
    PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties(
      (PiiSafeShellitemParsingNameProperties *)v35,
      (const struct PiiSafeShellitemParsingName *)v34,
      a2);
    v12 = *(_DWORD **)(wil::details::static_lazy<FileExplorerLogging>::get(
                         v11,
                         _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)
                     + 8);
    if ( *v12 > 5u && (unsigned __int8)tlgKeywordOn(v12, 0x400000000000LL, v13, v14) )
    {
      v24 = (__int64)a5;
      v18 = a6;
      v19 = a4;
      v25 = (__int64)a3;
      v20 = v39;
      v21 = v38;
      v22 = v36;
      v26 = v35[5];
      v27 = v35[4];
      v28 = v37;
      v29 = v35[3];
      v23 = v40;
      v30 = v35[2];
      v31 = v35[1];
      v32 = v35[0];
      v33 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v15,
        (int)&dword_180757623,
        v16,
        v17,
        (__int64)&v33,
        (__int64)&v32,
        (__int64)&v31,
        (const WCHAR **)&v30,
        (__int64)&v23,
        (const WCHAR **)&v29,
        (__int64)&v28,
        (const WCHAR **)&v27,
        (const WCHAR **)&v26,
        (__int64)&v22,
        (__int64)&v21,
        (__int64)&v20,
        &v25,
        (__int64)&v19,
        (__int64)&v18,
        (const char **)&v24);
    }
    PathPiiProperties::~PathPiiProperties((PathPiiProperties *)v41);
    PathProperties::~PathProperties((PathProperties *)v35);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v34);
}
