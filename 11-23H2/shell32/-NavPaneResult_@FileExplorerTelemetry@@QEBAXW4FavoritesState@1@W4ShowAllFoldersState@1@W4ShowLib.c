/*
 * XREFs of ?NavPaneResult_@FileExplorerTelemetry@@QEBAXW4FavoritesState@1@W4ShowAllFoldersState@1@W4ShowLibrariesState@1@W4ExpandToOpenFolderState@1@_NJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18052575C
 * Callers:
 *     ??$NavPaneResult@W4FavoritesState@FileExplorerTelemetry@@AEAW4ShowAllFoldersState@2@AEAW4ShowLibrariesState@2@AEAW4ExpandToOpenFolderState@2@AEB_NAEAJAEAV?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@FileExplorerTelemetry@@SAX$$QEAW4FavoritesState@0@AEAW4ShowAllFoldersState@0@AEAW4ShowLibrariesState@0@AEAW4ExpandToOpenFolderState@0@AEB_NAEAJAEAV?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@Z @ 0x1805237C0 (--$NavPaneResult@W4FavoritesState@FileExplorerTelemetry@@AEAW4ShowAllFoldersState@2@AEAW4ShowLib.c)
 * Callees:
 *     _tlgKeywordOn @ 0x18007C4B4 (_tlgKeywordOn.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ @ 0x1800B1490 (-Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ.c)
 *     ??0PiiSafeShellitemParsingName@@QEAA@PEBG@Z @ 0x1800B16BC (--0PiiSafeShellitemParsingName@@QEAA@PEBG@Z.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x1800B3498 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     ?GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x1800B3550 (-GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x1800DADCC (-close_reset@-$close_invoke_helper@$00P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEA.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@U1@U1@U1@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@33333AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@@Z @ 0x180523850 (--$Write@U-$_tlgWrapperByVal@$00@@U1@U1@U1@U1@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@G@@@-$_t.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall FileExplorerTelemetry::NavPaneResult_(
        __int64 a1,
        const unsigned __int16 *a2,
        char a3,
        char a4,
        char a5,
        char a6,
        int a7,
        struct _ITEMIDLIST_ABSOLUTE *a8)
{
  char v10; // r15
  char DriveTypeW; // bl
  unsigned __int16 *v12; // rcx
  __int64 v13; // rcx
  __int64 *v14; // rax
  _DWORD *v15; // rdi
  __int64 v16; // r8
  __int64 v17; // r9
  char v18; // [rsp+68h] [rbp-A0h] BYREF
  char v19; // [rsp+69h] [rbp-9Fh] BYREF
  char v20; // [rsp+6Ah] [rbp-9Eh] BYREF
  char v21; // [rsp+6Bh] [rbp-9Dh] BYREF
  char v22; // [rsp+6Ch] [rbp-9Ch] BYREF
  char v23; // [rsp+6Dh] [rbp-9Bh] BYREF
  __int64 v24; // [rsp+70h] [rbp-98h] BYREF
  __int64 v25; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int16 *v26; // [rsp+80h] [rbp-88h] BYREF
  char v27; // [rsp+88h] [rbp-80h]
  WCHAR pszPath[264]; // [rsp+98h] [rbp-70h] BYREF

  v10 = (char)a2;
  PiiSafeShellitemParsingName::PiiSafeShellitemParsingName((PiiSafeShellitemParsingName *)&v26, a2);
  DriveTypeW = 0;
  v27 = 0;
  v12 = v26;
  if ( v26 )
    wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(v26);
  v26 = 0LL;
  if ( (int)FileExplorerTelemetryDesktop::GetParsingName(
              (FileExplorerTelemetryDesktop *)v12,
              (const ITEMIDLIST *)a8,
              &v26) >= 0 )
  {
    v14 = wil::details::static_lazy<FileExplorerLogging>::get(
            v13,
            _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
    v15 = (_DWORD *)v14[1];
    if ( *v15 > 5u )
    {
      if ( tlgKeywordOn(v14[1], 0x200000000000LL) )
      {
        v25 = (__int64)PiiSafeShellitemParsingName::Get((PiiSafeShellitemParsingName *)&v26);
        LODWORD(v24) = a7;
        pszPath[0] = 0;
        if ( (int)StringCchCopyW((char *)pszPath, 260LL, (char *)v26) >= 0 && PathStripToRootW(pszPath) )
          DriveTypeW = GetDriveTypeW(pszPath);
        v18 = DriveTypeW;
        v19 = a6;
        v20 = a5;
        v21 = a4;
        v22 = a3;
        v23 = v10;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
          (__int64)v15,
          (unsigned __int8 *)dword_18075BDEE,
          v16,
          v17,
          (__int64)&v23,
          (__int64)&v22,
          (__int64)&v21,
          (__int64)&v20,
          (__int64)&v19,
          (__int64)&v18,
          (__int64)&v24,
          (const WCHAR **)&v25);
      }
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v26);
}
