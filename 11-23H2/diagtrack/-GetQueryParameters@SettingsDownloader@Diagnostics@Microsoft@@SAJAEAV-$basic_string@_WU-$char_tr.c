/*
 * XREFs of ?GetQueryParameters@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAK00@Z @ 0x1800551AC
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x1801C33B0 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@_W@@U1@U1@U1@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@_W@@33343@Z @ 0x1800072E0 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@_W@@U1@U1@U1@U2@U1@@-$_tlgWriteTemplate@$$A6AJPE.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180036260 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18003E020 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180048390 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x180054A10 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180054A88 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA?AUClientAttributes@Flighting@Internal@Windows@winrt@@XZ @ 0x18005550C (-GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA-AUClientAttributes@Flighting.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?GetRingInfoFromFlightSettingsBroker@Os@Utils@Diagnostics@Microsoft@@SAJPEAPEA_WAEAJPEAK101@Z @ 0x18014EED0 (-GetRingInfoFromFlightSettingsBroker@Os@Utils@Diagnostics@Microsoft@@SAJPEAPEA_WAEAJPEAK101@Z.c)
 *     ?ToUriQueryString@?$consume_Windows_Internal_Flighting_IClientAttributes@UIClientAttributes@Flighting@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18015ABB8 (-ToUriQueryString@-$consume_Windows_Internal_Flighting_IClientAttributes@UIClientAttributes@Flig.c)
 *     ?GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18020D508 (-GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::SettingsDownloader::GetQueryParameters(
        char **Src,
        char **a2,
        __int64 a3,
        unsigned int *a4,
        void **a5,
        void **a6)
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
  char *v18; // rax
  char *v19; // rax
  WCHAR *v20; // rdx
  unsigned __int64 v21; // r8
  const char *v22; // r9
  char *v23; // [rsp+60h] [rbp-88h] BYREF
  char *v24; // [rsp+68h] [rbp-80h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-78h] BYREF
  LPVOID Srca; // [rsp+78h] [rbp-70h] BYREF
  int v27; // [rsp+80h] [rbp-68h] BYREF
  int v28; // [rsp+84h] [rbp-64h] BYREF
  __int64 v29; // [rsp+88h] [rbp-60h] BYREF
  _QWORD *v30; // [rsp+90h] [rbp-58h] BYREF
  const WCHAR *v31; // [rsp+98h] [rbp-50h] BYREF
  _OWORD v32[4]; // [rsp+A0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]
  unsigned int v35; // [rsp+F8h] [rbp+10h] BYREF
  _OWORD *v36; // [rsp+100h] [rbp+18h]
  unsigned int *v37; // [rsp+108h] [rbp+20h]

  v37 = a4;
  v36 = (_OWORD *)a3;
  if ( a2[2] )
  {
    std::wstring::operator=(Src, a2);
    return 0LL;
  }
  else
  {
    v23 = (char *)0x8007049080070490LL;
    LODWORD(v24) = -2147023728;
    Srca = 0LL;
    v35 = 0;
    pv = 0LL;
    try
    {
      RingInfoFromFlightSettingsBroker = Microsoft::Diagnostics::Utils::Os::GetRingInfoFromFlightSettingsBroker(
                                           (wchar_t **)&Srca,
                                           (int *)&v23 + 1,
                                           &v35,
                                           (int *)&v23,
                                           (wchar_t **)&pv,
                                           (int *)&v24);
      v11 = RingInfoFromFlightSettingsBroker;
      if ( RingInfoFromFlightSettingsBroker < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x22C,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
          (const char *)(unsigned int)RingInfoFromFlightSettingsBroker);
      v12 = (int)v23;
      if ( (int)v23 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x22D,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
          (const char *)(unsigned int)v23);
      v13 = HIDWORD(v23);
      if ( SHIDWORD(v23) < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x22E,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
          (const char *)HIDWORD(v23));
      v14 = (int)v24;
      if ( (int)v24 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x22F,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
          (const char *)(unsigned int)v24);
      if ( (unsigned int)dword_18044C298 > 4 && (unsigned __int8)tlgKeywordOn(&dword_18044C298, 512LL) )
      {
        LODWORD(v24) = v14;
        v31 = (const WCHAR *)pv;
        v23 = (char *)__PAIR64__(v12, v35);
        v27 = v13;
        *(_QWORD *)&v32[0] = Srca;
        v28 = v11;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
          v15,
          (int)&unk_1803E928C,
          v16,
          v17,
          (__int64)&v28,
          (const WCHAR **)v32,
          (__int64)&v27,
          (__int64)&v23,
          (__int64)&v23 + 4,
          &v31,
          (__int64)&v24);
      }
      if ( v12 >= 0 )
        *v37 = v35;
      if ( v13 >= 0 )
        std::wstring::assign(a5, Srca);
      if ( v14 >= 0 )
        std::wstring::assign(a6, pv);
      if ( pv )
        CoTaskMemFree(pv);
      if ( Srca )
        CoTaskMemFree(Srca);
      Microsoft::Diagnostics::SettingsDownloader::GetQueryParametersMap(&v29);
      winrt::impl::consume_Windows_Internal_Flighting_IClientAttributes<winrt::Windows::Internal::Flighting::IClientAttributes>::ToUriQueryString(
        &v29,
        &v30);
      if ( *(_QWORD *)(a3 + 8) && **(_WORD **)a3 == 63 )
      {
        Src[2] = (char *)1;
        v18 = (char *)Src;
        if ( (unsigned __int64)Src[3] >= 8 )
          v18 = *Src;
        *(_DWORD *)v18 = 63;
      }
      else
      {
        v19 = (char *)Src;
        if ( (unsigned __int64)Src[3] >= 8 )
          v19 = *Src;
        Src[2] = 0LL;
        *(_WORD *)v19 = 0;
      }
      if ( v30 )
      {
        v20 = (WCHAR *)v30[2];
        v21 = *((unsigned int *)v30 + 1);
      }
      else
      {
        v20 = (WCHAR *)&LocaleName;
        v21 = 0LL;
      }
      std::wstring::append(Src, v20, v21);
      std::wstring::operator=(a2, Src);
      winrt::handle_type<winrt::impl::hstring_traits>::close((void **)&v30);
      if ( v29 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v29);
      result = 0LL;
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x269,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
        v22);
      v32[0] = *v36;
      return Microsoft::Diagnostics::SettingsDownloader::GetQueryParametersFallback(Src, v32);
    }
  }
  return result;
}
