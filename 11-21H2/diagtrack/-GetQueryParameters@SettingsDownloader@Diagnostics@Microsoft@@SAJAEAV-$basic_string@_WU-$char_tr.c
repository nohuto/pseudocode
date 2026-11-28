/*
 * XREFs of ?GetQueryParameters@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAK00@Z @ 0x180026200
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x180151770 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@_W@@U1@U1@U1@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@_W@@33343@Z @ 0x1800084A0 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@_W@@U1@U1@U1@U2@U1@@-$_tlgWriteTemplate@$$A6AJPE.c)
 *     ?GetRingInfoFromFlightSettingsBroker@Os@Utils@Diagnostics@Microsoft@@SAJPEAPEA_WAEAJPEAK101@Z @ 0x18002605C (-GetRingInfoFromFlightSettingsBroker@Os@Utils@Diagnostics@Microsoft@@SAJPEAPEA_WAEAJPEAK101@Z.c)
 *     ?GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA?AUClientAttributes@Flighting@Internal@Windows@winrt@@XZ @ 0x180026588 (-GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA-AUClientAttributes@Flighting.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180027DA0 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18002D910 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18005F610 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800F7F44 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800F82DC (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1800F8304 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180204490 (-GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::SettingsDownloader::GetQueryParameters(
        _QWORD *Src,
        void *a2,
        __int64 a3,
        _DWORD *a4,
        void *a5,
        void *a6)
{
  __int64 result; // rax
  int RingInfoFromFlightSettingsBroker; // eax
  int v11; // r13d
  int v12; // edi
  int v13; // esi
  int v14; // r14d
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rcx
  __int64 v19; // rcx
  _DWORD *v20; // rax
  _WORD *v21; // rax
  WCHAR *v22; // rdx
  const char *v23; // r9
  int v24; // [rsp+20h] [rbp-C8h]
  char *v25; // [rsp+60h] [rbp-88h] BYREF
  char *v26; // [rsp+68h] [rbp-80h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-78h] BYREF
  LPVOID Srca; // [rsp+78h] [rbp-70h] BYREF
  int v29; // [rsp+80h] [rbp-68h] BYREF
  int v30; // [rsp+84h] [rbp-64h] BYREF
  __int64 v31; // [rsp+88h] [rbp-60h] BYREF
  __int128 v32; // [rsp+90h] [rbp-58h] BYREF
  const WCHAR *v33; // [rsp+A0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]
  __int64 v36; // [rsp+F8h] [rbp+10h] BYREF
  __int128 *v37; // [rsp+100h] [rbp+18h]
  _DWORD *v38; // [rsp+108h] [rbp+20h]

  v38 = a4;
  v37 = (__int128 *)a3;
  if ( *((_QWORD *)a2 + 2) )
  {
    std::wstring::operator=(Src, a2);
    return 0LL;
  }
  else
  {
    v25 = (char *)0x8007049080070490LL;
    LODWORD(v26) = -2147023728;
    Srca = 0LL;
    LODWORD(v36) = 0;
    pv = 0LL;
    try
    {
      RingInfoFromFlightSettingsBroker = Microsoft::Diagnostics::Utils::Os::GetRingInfoFromFlightSettingsBroker(
                                           (wchar_t **)&Srca,
                                           (int *)&v25 + 1,
                                           (unsigned int *)&v36,
                                           (int *)&v25,
                                           (wchar_t **)&pv,
                                           (int *)&v26);
      v11 = RingInfoFromFlightSettingsBroker;
      if ( RingInfoFromFlightSettingsBroker < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x22C,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
          (const char *)(unsigned int)RingInfoFromFlightSettingsBroker,
          v24);
      v12 = (int)v25;
      if ( (int)v25 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x22D,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
          (const char *)(unsigned int)v25,
          v24);
      v13 = HIDWORD(v25);
      if ( SHIDWORD(v25) < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x22E,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
          (const char *)HIDWORD(v25),
          v24);
      v14 = (int)v26;
      if ( (int)v26 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x22F,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
          (const char *)(unsigned int)v26,
          v24);
      if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 512LL) )
      {
        LODWORD(v26) = v14;
        v33 = (const WCHAR *)pv;
        v25 = (char *)__PAIR64__(v12, v36);
        v29 = v13;
        *(_QWORD *)&v32 = Srca;
        v30 = v11;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
          v15,
          byte_1803A25EC,
          v16,
          v17,
          (__int64)&v30,
          (const WCHAR **)&v32,
          (__int64)&v29,
          (__int64)&v25,
          (__int64)&v25 + 4,
          &v33,
          (__int64)&v26);
      }
      if ( v12 >= 0 )
        *v38 = v36;
      if ( v13 >= 0 )
        std::wstring::assign(a5, Srca);
      if ( v14 >= 0 )
        std::wstring::assign(a6, pv);
      if ( pv )
        CoTaskMemFree(pv);
      if ( Srca )
        CoTaskMemFree(Srca);
      Microsoft::Diagnostics::SettingsDownloader::GetQueryParametersMap(&v31);
      v36 = 0LL;
      v18 = (*(unsigned int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v31 + 56LL))(v31, &v36);
      winrt::check_hresult(v18);
      v19 = v36;
      *(_QWORD *)&v32 = v36;
      if ( *(_QWORD *)(a3 + 8) && **(_WORD **)a3 == 63 )
      {
        Src[2] = 1LL;
        v20 = Src;
        if ( Src[3] >= 8uLL )
          v20 = (_DWORD *)*Src;
        *v20 = 63;
      }
      else
      {
        v21 = Src;
        if ( Src[3] >= 8uLL )
          v21 = (_WORD *)*Src;
        Src[2] = 0LL;
        *v21 = 0;
      }
      if ( v19 )
        v22 = *(WCHAR **)(v19 + 16);
      else
        v22 = (WCHAR *)&LocaleName;
      std::wstring::append(Src, v22);
      std::wstring::operator=(a2, Src);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v32);
      if ( v31 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v31);
      result = 0LL;
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x269,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
        v23);
      v32 = *v37;
      return Microsoft::Diagnostics::SettingsDownloader::GetQueryParametersFallback(Src, &v32);
    }
  }
  return result;
}
