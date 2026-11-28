/*
 * XREFs of ?UIItemsView_ItemsViewFinishedDisplaying_@FileExplorerTelemetry@@QEBAXPEBU_ITEMIDLIST_ABSOLUTE@@U_GUID@@IPEBDJ@Z @ 0x180057048
 * Callers:
 *     ??$UIItemsView_ItemsViewFinishedDisplaying@AEAPEAU_ITEMIDLIST_ABSOLUTE@@AEAU_GUID@@AEAIPEADAEBJ@FileExplorerTelemetry@@SAXAEAPEAU_ITEMIDLIST_ABSOLUTE@@AEAU_GUID@@AEAI$$QEAPEADAEBJ@Z @ 0x180056F24 (--$UIItemsView_ItemsViewFinishedDisplaying@AEAPEAU_ITEMIDLIST_ABSOLUTE@@AEAU_GUID@@AEAIPEADAEBJ@.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U1@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@U1@U2@U2@U3@U3@U3@U?$_tlgWrapperByRef@$0BA@@@U3@U3@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@33AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@4344555AEBU?$_tlgWrapperByRef@$0BA@@@55AEBU?$_tlgWrapSz@D@@@Z @ 0x1800018AC (--$Write@U-$_tlgWrapperByVal@$07@@U1@U1@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@U2@U1@U2@U2@U3.c)
 *     ??0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180075FEC (--0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEBU_ITEMIDLIST_.c)
 *     ??0PiiSafeShellitemParsingName@@QEAA@PEBG@Z @ 0x1800766C8 (--0PiiSafeShellitemParsingName@@QEAA@PEBG@Z.c)
 *     ??1PathPiiProperties@@QEAA@XZ @ 0x180076820 (--1PathPiiProperties@@QEAA@XZ.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x180076850 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     ?GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x180076A78 (-GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z.c)
 *     _tlgKeywordOn @ 0x1800830E4 (_tlgKeywordOn.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1PathProperties@@QEAA@XZ @ 0x1800B08FC (--1PathProperties@@QEAA@XZ.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800CC610 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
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
  int v13; // ecx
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
  _BYTE v32[24]; // [rsp+110h] [rbp-18h] BYREF
  _QWORD v33[8]; // [rsp+128h] [rbp+0h] BYREF
  int v34; // [rsp+168h] [rbp+40h]
  __int64 v35; // [rsp+170h] [rbp+48h]
  unsigned __int8 v36; // [rsp+178h] [rbp+50h]
  unsigned __int8 v37; // [rsp+179h] [rbp+51h]
  int v38; // [rsp+17Ch] [rbp+54h]
  _BYTE v39[40]; // [rsp+180h] [rbp+58h] BYREF

  PiiSafeShellitemParsingName::PiiSafeShellitemParsingName(
    (PiiSafeShellitemParsingName *)v32,
    (const unsigned __int16 *)a2);
  v32[8] = 0;
  v9 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(v32);
  if ( FileExplorerTelemetryDesktop::GetParsingName(v10, a2, v9) >= 0 )
  {
    PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties(
      (PiiSafeShellitemParsingNameProperties *)v33,
      (const struct PiiSafeShellitemParsingName *)v32,
      a2);
    v12 = *(_DWORD **)(wil::details::static_lazy<FileExplorerLogging>::get(
                         v11,
                         _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)
                     + 8);
    if ( *v12 > 5u && (unsigned __int8)tlgKeywordOn(v12, 0x400000000000LL) )
    {
      v22 = (__int64)a5;
      v16 = a6;
      v17 = a4;
      v23 = (__int64)a3;
      v18 = v37;
      v19 = v36;
      v20 = v34;
      v24 = v33[5];
      v25 = v33[4];
      v26 = v35;
      v27 = v33[3];
      v21 = v38;
      v28 = v33[2];
      v29 = v33[1];
      v30 = v33[0];
      v31 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v13,
        (int)&dword_18075705B,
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
    PathPiiProperties::~PathPiiProperties((PathPiiProperties *)v39);
    PathProperties::~PathProperties((PathProperties *)v33);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v32);
}
