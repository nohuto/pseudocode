/*
 * XREFs of ?FolderViewModeAndImageSize_@FileExplorerTelemetry@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPEBGH2HW4DateViewFormat@1@@Z @ 0x180075DCC
 * Callers:
 *     ??$FolderViewModeAndImageSize@AEAPEAU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPEAGAEAHPEAGAEAHAEBW4DateViewFormat@FileExplorerTelemetry@@@FileExplorerTelemetry@@SAXAEAPEAU_ITEMIDLIST_ABSOLUTE@@$$QEAW4FOLDERVIEWMODE@@$$QEAI$$QEAPEAGAEAH34AEBW4DateViewFormat@0@@Z @ 0x180077874 (--$FolderViewModeAndImageSize@AEAPEAU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPEAGAEAHPEAGAEAHAE.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@U2@U1@U?$_tlgWrapperByVal@$03@@U1@U2@U1@U3@U3@U1@U3@U1@U3@U3@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@43AEBU?$_tlgWrapperByVal@$03@@34355353554@Z @ 0x18000154C (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$07@@U2@U1@U-$_tlgWrapperByVal@$03@@U1@U2@U1@U3@U3.c)
 *     ??0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180075FEC (--0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEBU_ITEMIDLIST_.c)
 *     ?Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ @ 0x18007649C (-Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ.c)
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

// Hidden C++ exception states: #wind=2
void __fastcall FileExplorerTelemetry::FolderViewModeAndImageSize_(
        __int64 a1,
        const unsigned __int16 *a2,
        int a3,
        int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        int a8,
        int a9)
{
  unsigned __int16 **v12; // rax
  FileExplorerTelemetryDesktop *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rax
  _DWORD *v16; // rbx
  __int64 v17; // r8
  __int64 v18; // r9
  int v19; // [rsp+A8h] [rbp-80h] BYREF
  int v20; // [rsp+ACh] [rbp-7Ch] BYREF
  int v21; // [rsp+B0h] [rbp-78h] BYREF
  int v22; // [rsp+B4h] [rbp-74h] BYREF
  int v23; // [rsp+B8h] [rbp-70h] BYREF
  int v24; // [rsp+BCh] [rbp-6Ch] BYREF
  __int64 v25; // [rsp+C0h] [rbp-68h] BYREF
  __int64 v26; // [rsp+C8h] [rbp-60h] BYREF
  __int64 v27; // [rsp+D0h] [rbp-58h] BYREF
  __int64 v28; // [rsp+D8h] [rbp-50h] BYREF
  __int64 v29; // [rsp+E0h] [rbp-48h] BYREF
  __int64 v30; // [rsp+E8h] [rbp-40h] BYREF
  __int64 v31; // [rsp+F0h] [rbp-38h] BYREF
  __int64 v32; // [rsp+F8h] [rbp-30h] BYREF
  __int64 v33; // [rsp+100h] [rbp-28h] BYREF
  __int64 v34; // [rsp+108h] [rbp-20h] BYREF
  _BYTE v35[24]; // [rsp+110h] [rbp-18h] BYREF
  _QWORD v36[10]; // [rsp+128h] [rbp+0h] BYREF
  int v37; // [rsp+17Ch] [rbp+54h]
  _BYTE v38[40]; // [rsp+180h] [rbp+58h] BYREF

  PiiSafeShellitemParsingName::PiiSafeShellitemParsingName((PiiSafeShellitemParsingName *)v35, a2);
  v35[8] = 0;
  v12 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(v35);
  if ( FileExplorerTelemetryDesktop::GetParsingName(v13, (const struct _ITEMIDLIST_ABSOLUTE *)a2, v12) >= 0 )
  {
    PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties(
      (PiiSafeShellitemParsingNameProperties *)v36,
      (const struct PiiSafeShellitemParsingName *)v35,
      (const struct _ITEMIDLIST_ABSOLUTE *)a2);
    v15 = wil::details::static_lazy<FileExplorerLogging>::get(
            v14,
            _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
    v16 = *(_DWORD **)(v15 + 8);
    if ( *v16 > 5u && (unsigned __int8)tlgKeywordOn(*(_QWORD *)(v15 + 8), 0x400000000000LL) )
    {
      v25 = 0x1000000LL;
      v19 = a9;
      v20 = a8;
      v26 = a7;
      v21 = a6;
      v27 = a5;
      v22 = a4;
      v23 = a3;
      v28 = v36[4];
      v29 = v36[9];
      v30 = v36[3];
      v24 = v37;
      v31 = v36[2];
      v32 = v36[1];
      v33 = v36[0];
      v34 = (__int64)PiiSafeShellitemParsingName::Get((PiiSafeShellitemParsingName *)v35);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        (int)v16,
        (int)&dword_180757DF5,
        v17,
        v18,
        (const WCHAR **)&v34,
        (__int64)&v33,
        (__int64)&v32,
        (const WCHAR **)&v31,
        (__int64)&v24,
        (const WCHAR **)&v30,
        (__int64)&v29,
        (const WCHAR **)&v28,
        (__int64)&v23,
        (__int64)&v22,
        (const WCHAR **)&v27,
        (__int64)&v21,
        (const WCHAR **)&v26,
        (__int64)&v20,
        (__int64)&v19,
        (__int64)&v25);
    }
    PathPiiProperties::~PathPiiProperties((PathPiiProperties *)v38);
    PathProperties::~PathProperties((PathProperties *)v36);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v35);
}
