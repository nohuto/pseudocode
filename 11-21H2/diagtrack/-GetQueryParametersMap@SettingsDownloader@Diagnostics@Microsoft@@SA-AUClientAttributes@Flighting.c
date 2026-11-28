/*
 * XREFs of ?GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA?AUClientAttributes@Flighting@Internal@Windows@winrt@@XZ @ 0x180026588
 * Callers:
 *     ?GetQueryParameters@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAK00@Z @ 0x180026200 (-GetQueryParameters@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_tr.c)
 * Callees:
 *     ?IsRunningInContainer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x1800268A4 (-IsRunningInContainer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ??R_lambda_0446341d0527bb717a6310b0333e33a2_@@QEBA?AUClientAttributes@Flighting@Internal@Windows@winrt@@AEBUICommonTargetingAttributesFactory@2345@@Z @ 0x1800268C8 (--R_lambda_0446341d0527bb717a6310b0333e33a2_@@QEBA-AUClientAttributes@Flighting@Internal@Windows.c)
 *     ?GetCallingModuleVersion@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180026928 (-GetCallingModuleVersion@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180026A48 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetDhmScope@DevHealthMonTenant@Diagnostics@Microsoft@@SA?BV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180026AA4 (-GetDhmScope@DevHealthMonTenant@Diagnostics@Microsoft@@SA-BV-$basic_string@_WU-$char_traits@_W@s.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ @ 0x1800B1130 (-GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1800B1510 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800F82DC (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1800F8304 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?Insert@?$consume_Windows_Foundation_Collections_IMap@UClientAttributes@Flighting@Internal@Windows@winrt@@Uhstring@5@U65@@impl@winrt@@QEBA_NAEBUhstring@param@3@0@Z @ 0x1800F9888 (-Insert@-$consume_Windows_Foundation_Collections_IMap@UClientAttributes@Flighting@Internal@Windo.c)
 *     ??$try_as@U?$IMap@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AU?$IMap@Uhstring@winrt@@U12@@Collections@Foundation@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z @ 0x1800F98FC (--$try_as@U-$IMap@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt@@Utype@-$abi@UIUnkno.c)
 *     ??0hstring@param@winrt@@QEAA@QEB_W@Z @ 0x18013C6F8 (--0hstring@param@winrt@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??$call@AEAV_lambda_0446341d0527bb717a6310b0333e33a2_@@@?$factory_cache_entry@UClientAttributes@Flighting@Internal@Windows@winrt@@UICommonTargetingAttributesFactory@2345@@impl@winrt@@QEAA?AUClientAttributes@Flighting@Internal@Windows@2@AEAV_lambda_0446341d0527bb717a6310b0333e33a2_@@@Z @ 0x18020373C (--$call@AEAV_lambda_0446341d0527bb717a6310b0333e33a2_@@@-$factory_cache_entry@UClientAttributes@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall Microsoft::Diagnostics::SettingsDownloader::GetQueryParametersMap(_QWORD *a1)
{
  _QWORD *v2; // rcx
  struct Microsoft::Diagnostics::TenantManager *TenantManager; // rax
  _QWORD *v5; // rcx
  int v6; // edi
  __int64 v7; // r8
  _QWORD *v8; // rcx
  unsigned int v9; // eax
  char v10; // [rsp+38h] [rbp-D0h] BYREF
  int v11; // [rsp+3Ch] [rbp-CCh]
  Microsoft::Diagnostics::Tenant *v12; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v13[2]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v14[2]; // [rsp+58h] [rbp-B0h] BYREF
  _DWORD *v15; // [rsp+68h] [rbp-A0h] BYREF
  _DWORD v16[4]; // [rsp+70h] [rbp-98h] BYREF
  _QWORD *v17; // [rsp+80h] [rbp-88h]
  _DWORD *v18; // [rsp+88h] [rbp-80h]
  _DWORD v19[4]; // [rsp+90h] [rbp-78h] BYREF
  _QWORD *v20; // [rsp+A0h] [rbp-68h]
  _DWORD *v21; // [rsp+A8h] [rbp-60h] BYREF
  _DWORD v22[4]; // [rsp+B0h] [rbp-58h] BYREF
  const wchar_t *v23; // [rsp+C0h] [rbp-48h]
  _DWORD *v24; // [rsp+C8h] [rbp-40h]
  _DWORD v25[4]; // [rsp+D0h] [rbp-38h] BYREF
  const wchar_t *v26; // [rsp+E0h] [rbp-28h]
  _QWORD *v27; // [rsp+E8h] [rbp-20h]
  __int128 v28; // [rsp+F8h] [rbp-10h] BYREF
  _BYTE v29[32]; // [rsp+108h] [rbp+0h] BYREF
  _BYTE v30[32]; // [rsp+128h] [rbp+20h] BYREF
  _QWORD v31[2]; // [rsp+148h] [rbp+40h] BYREF
  unsigned __int64 v32; // [rsp+158h] [rbp+50h]
  unsigned __int64 v33; // [rsp+160h] [rbp+58h]
  _QWORD v34[2]; // [rsp+168h] [rbp+60h] BYREF
  unsigned int v35; // [rsp+178h] [rbp+70h]
  unsigned __int64 v36; // [rsp+180h] [rbp+78h]

  v27 = a1;
  v11 = 0;
  Microsoft::Diagnostics::Utils::Os::GetCallingModuleVersion(v34);
  v2 = v34;
  if ( v36 >= 8 )
    v2 = (_QWORD *)v34[0];
  if ( v35 )
  {
    if ( *((_WORD *)v2 + v35) )
    {
      _o_terminate();
      __debugbreak();
      goto LABEL_30;
    }
    v16[0] = 1;
    v16[1] = v35;
    v17 = v2;
    v15 = v16;
  }
  else
  {
    v15 = 0LL;
  }
  v22[0] = 1;
  v22[1] = 3;
  v23 = L"utc";
  v21 = v22;
  v14[0] = &v21;
  v14[1] = &v15;
  v13[1] = &qword_180403938;
  _InterlockedIncrement64(&qword_180403938);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Flighting::ClientAttributes,winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory> )
  {
    _lambda_0446341d0527bb717a6310b0333e33a2_::operator()(
      v14,
      a1,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Flighting::ClientAttributes,winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory>);
    _InterlockedDecrement64(&qword_180403938);
    goto LABEL_8;
  }
LABEL_30:
  _InterlockedDecrement64(&qword_180403938);
  winrt::impl::factory_cache_entry<winrt::Windows::Internal::Flighting::ClientAttributes,winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory>::call<_lambda_0446341d0527bb717a6310b0333e33a2_ &>(
    v2,
    a1,
    v14);
LABEL_8:
  v11 = 3;
  if ( Microsoft::Diagnostics::Utils::Os::IsRunningInContainer() )
  {
    winrt::param::hstring::hstring((winrt::param::hstring *)v29, L"1");
    winrt::param::hstring::hstring((winrt::param::hstring *)v30, L"isContainer");
    winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Internal::Flighting::ClientAttributes,winrt::hstring,winrt::hstring>::Insert(
      a1,
      v30,
      v29);
  }
  v12 = 0LL;
  if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_180404AD0 + 1, 0LL, 0LL) )
  {
    TenantManager = Microsoft::Diagnostics::LifetimeManager::GetTenantManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    v28 = *(_OWORD *)&off_1803321F0;
    if ( (int)Microsoft::Diagnostics::TenantManager::GetTenant(TenantManager, &v28, &v12) >= 0
      && v12
      && Microsoft::Diagnostics::Tenant::IsEnabled(v12) )
    {
      Microsoft::Diagnostics::DevHealthMonTenant::GetDhmScope(v31);
      v5 = v31;
      if ( v33 >= 8 )
        v5 = (_QWORD *)v31[0];
      v6 = v32;
      v7 = v32;
      if ( v32 > 7 )
        v7 = 7LL;
      if ( (unsigned int)_o__wcsnicmp(v5, L"Default", v7) || v6 != 7 )
      {
        v8 = v31;
        if ( v33 >= 8 )
          v8 = (_QWORD *)v31[0];
        if ( (_DWORD)v32 )
        {
          if ( *((_WORD *)v8 + (unsigned int)v32) )
          {
            _o_terminate();
            __debugbreak();
            JUMPOUT(0x18002689CLL);
          }
          v19[0] = 1;
          v19[1] = v32;
          v20 = v8;
          v18 = v19;
        }
        else
        {
          v18 = 0LL;
        }
        v25[0] = 1;
        v25[1] = 17;
        v26 = L"DevHealthMonScope";
        v24 = v25;
        v10 = 0;
        winrt::impl::try_as<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::hstring>,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
          v13,
          *a1);
        v9 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, _DWORD *, char *))(*(_QWORD *)v13[0] + 80LL))(
               v13[0],
               v24,
               v18,
               &v10);
        winrt::check_hresult(v9);
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v13);
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v31);
    }
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v34);
  return a1;
}
