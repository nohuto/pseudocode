/*
 * XREFs of ?FolderViewModeAndImageSize_@FileExplorerTelemetry@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPEBGH2HW4DateViewFormat@1@@Z @ 0x1800B8674
 * Callers:
 *     ??$FolderViewModeAndImageSize@AEAPEAU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPEAGAEAHPEAGAEAHAEBW4DateViewFormat@FileExplorerTelemetry@@@FileExplorerTelemetry@@SAXAEAPEAU_ITEMIDLIST_ABSOLUTE@@$$QEAW4FOLDERVIEWMODE@@$$QEAI$$QEAPEAGAEAH34AEBW4DateViewFormat@0@@Z @ 0x1800B84FC (--$FolderViewModeAndImageSize@AEAPEAU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPEAGAEAHPEAGAEAHAE.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180069C44 (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x18006A078 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1PathProperties@@QEAA@XZ @ 0x1800B8BC4 (--1PathProperties@@QEAA@XZ.c)
 *     ??1PathPiiProperties@@QEAA@XZ @ 0x1800B8BEC (--1PathPiiProperties@@QEAA@XZ.c)
 *     ?Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ @ 0x1800B8C1C (-Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ.c)
 *     ??0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800B8E3C (--0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEBU_ITEMIDLIST_.c)
 *     ??0PiiSafeShellitemParsingName@@QEAA@PEBG@Z @ 0x1800B938C (--0PiiSafeShellitemParsingName@@QEAA@PEBG@Z.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@U2@U1@U2@U?$_tlgWrapperByVal@$03@@U3@U1@U3@U1@U3@U3@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@434AEBU?$_tlgWrapperByVal@$03@@5353554@Z @ 0x1800B9A2C (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$07@@U2@U1@U2@U-$_tlgWrapperByVal@$03@@U3@U1@U3@U1.c)
 *     ?GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x1800B9C50 (-GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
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
  FileExplorerTelemetryDesktop *v12; // rcx
  __int64 v13; // rcx
  __int64 *v14; // rax
  _DWORD *v15; // rbx
  DWORD LastError; // ebx
  int v17; // [rsp+90h] [rbp-80h] BYREF
  int v18; // [rsp+94h] [rbp-7Ch] BYREF
  int v19; // [rsp+98h] [rbp-78h] BYREF
  int v20; // [rsp+9Ch] [rbp-74h] BYREF
  int v21; // [rsp+A0h] [rbp-70h] BYREF
  __int64 v22; // [rsp+A8h] [rbp-68h] BYREF
  __int64 v23; // [rsp+B0h] [rbp-60h] BYREF
  __int64 v24; // [rsp+B8h] [rbp-58h] BYREF
  __int64 v25; // [rsp+C0h] [rbp-50h] BYREF
  __int64 v26; // [rsp+C8h] [rbp-48h] BYREF
  __int64 v27; // [rsp+D0h] [rbp-40h] BYREF
  __int64 v28; // [rsp+D8h] [rbp-38h] BYREF
  __int64 v29; // [rsp+E0h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+E8h] [rbp-28h] BYREF
  char v31; // [rsp+F0h] [rbp-20h]
  _QWORD v32[9]; // [rsp+100h] [rbp-10h] BYREF
  _BYTE v33[40]; // [rsp+148h] [rbp+38h] BYREF

  PiiSafeShellitemParsingName::PiiSafeShellitemParsingName((PiiSafeShellitemParsingName *)&pv, a2);
  v31 = 0;
  if ( pv )
  {
    LastError = GetLastError();
    CoTaskMemFree(pv);
    SetLastError(LastError);
  }
  pv = 0LL;
  if ( FileExplorerTelemetryDesktop::GetParsingName(
         v12,
         (const struct _ITEMIDLIST_ABSOLUTE *)a2,
         (unsigned __int16 **)&pv) >= 0 )
  {
    PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties(
      (PiiSafeShellitemParsingNameProperties *)v32,
      (const struct PiiSafeShellitemParsingName *)&pv,
      (const struct _ITEMIDLIST_ABSOLUTE *)a2);
    v14 = wil::details::static_lazy<FileExplorerLogging>::get(
            v13,
            _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
    v15 = (_DWORD *)v14[1];
    if ( *v15 > 5u && tlgKeywordOn(v14[1], 0x400000000000LL) )
    {
      v22 = 0x1000000LL;
      v17 = a9;
      v18 = a8;
      v23 = a7;
      v19 = a6;
      v24 = a5;
      v20 = a4;
      v21 = a3;
      v25 = v32[7];
      v26 = v32[2];
      v27 = v32[1];
      v28 = v32[0];
      v29 = (__int64)PiiSafeShellitemParsingName::Get((PiiSafeShellitemParsingName *)&pv);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        (int)v15,
        (int)&dword_180694AEA,
        (__int64)&v29,
        (__int64)&v28,
        (__int64)&v27,
        (__int64)&v26,
        (__int64)&v25,
        (__int64)&v21,
        (__int64)&v20,
        (__int64)&v24,
        (__int64)&v19,
        (__int64)&v23,
        (__int64)&v18,
        (__int64)&v17,
        (__int64)&v22);
    }
    PathPiiProperties::~PathPiiProperties((PathPiiProperties *)v33);
    PathProperties::~PathProperties((PathProperties *)v32);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
}
