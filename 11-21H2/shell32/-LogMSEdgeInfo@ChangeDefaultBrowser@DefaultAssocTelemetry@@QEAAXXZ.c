/*
 * XREFs of ?LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ @ 0x1805AB12C
 * Callers:
 *     SetDefaultAssociation @ 0x1805AC514 (SetDefaultAssociation.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180057C64 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     _tlgKeywordOn @ 0x180069C44 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??$__invoke@P6AJPEAUHKEY__@@@ZAEAPEAU1@@wistd@@YAJ$$QEAP6AJPEAUHKEY__@@@ZAEAPEAU1@@Z @ 0x180115C9C (--$__invoke@P6AJPEAUHKEY__@@@ZAEAPEAU1@@wistd@@YAJ$$QEAP6AJPEAUHKEY__@@@ZAEAPEAU1@@Z.c)
 *     _alloca_probe @ 0x180134690 (_alloca_probe.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180162092 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x1801ED86C (--0last_error_context@wil@@QEAA@XZ.c)
 *     ?get@?$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@P6AXXZ@Z @ 0x1802EE408 (-get@-$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@P6AXXZ@Z.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@333@Z @ 0x1805AAA80 (--$Write@U-$_tlgWrapSz@G@@U1@U1@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall DefaultAssocTelemetry::ChangeDefaultBrowser::LogMSEdgeInfo(
        DefaultAssocTelemetry::ChangeDefaultBrowser *this)
{
  __int64 v2; // rcx
  _DWORD *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // r9
  DWORD pcbData[2]; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v8; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v9; // [rsp+58h] [rbp-A8h] BYREF
  DWORD pdwType[2]; // [rsp+60h] [rbp-A0h] BYREF
  _WORD v11[40]; // [rsp+70h] [rbp-90h] BYREF
  _WORD v12[120]; // [rsp+C0h] [rbp-40h] BYREF
  _WORD v13[120]; // [rsp+1B0h] [rbp+B0h] BYREF
  _WORD pvData[2088]; // [rsp+2A0h] [rbp+1A0h] BYREF

  hkey = 0LL;
  pvData[0] = 0;
  v13[0] = 0;
  v12[0] = 0;
  v11[0] = 0;
  if ( !RegOpenKeyExW(
          HKEY_CLASSES_ROOT,
          L"Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppContainer\\Storage\\microsoft.microsoftedge_8"
           "wekyb3d8bbwe\\MicrosoftEdge\\ServiceUI",
          0,
          0x20019u,
          &hkey) )
  {
    pdwType[0] = 0;
    pcbData[0] = 4170;
    RegGetValueW(hkey, 0LL, L"NewTabPageFlightId", 0x20000002u, pdwType, pvData, pcbData);
    pcbData[0] = 234;
    RegGetValueW(hkey, 0LL, L"NewTabPageFlightMUID", 0x20000002u, pdwType, v13, pcbData);
    pcbData[0] = 234;
    RegGetValueW(hkey, 0LL, L"NewTabPageFlightWebIG", 0x20000002u, pdwType, v12, pcbData);
    pcbData[0] = 66;
    RegGetValueW(hkey, 0LL, L"NewTabPageFlightUrlKind", 0x20000002u, pdwType, v11, pcbData);
  }
  v3 = (_DWORD *)wil::details::static_lazy<DefaultAssocLogging>::get(
                   v2,
                   _lambda_02cd3f08fb01f043a1e444c90e659e79_::_lambda_invoker_cdecl_)[1];
  if ( *v3 > 5u && tlgKeywordOn((__int64)v3, 0x800000000000LL) )
  {
    v8 = (__int64)v11;
    *(_QWORD *)pdwType = v12;
    *(_QWORD *)pcbData = v13;
    v9 = (__int64)pvData;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
      v4,
      (unsigned __int8 *)dword_18069F7AA,
      (const GUID *)(*((_QWORD *)this + 6) + 8LL),
      v5,
      (const WCHAR **)&v9,
      (const WCHAR **)pcbData,
      (const WCHAR **)pdwType,
      (const WCHAR **)&v8);
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hkey);
}
