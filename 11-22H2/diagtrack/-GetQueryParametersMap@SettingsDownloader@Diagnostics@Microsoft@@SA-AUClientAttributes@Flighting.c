/*
 * XREFs of ?GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA?AUClientAttributes@Flighting@Internal@Windows@winrt@@XZ @ 0x1800D4C4C
 * Callers:
 *     ?GetQueryParameters@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAK00@Z @ 0x1800D48EC (-GetQueryParameters@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_tr.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ @ 0x1800472C4 (-GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1800473E0 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?GetCallingModuleVersion@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800D4F18 (-GetCallingModuleVersion@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800D5038 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??0hstring@param@winrt@@QEAA@QEB_W@Z @ 0x1800F7088 (--0hstring@param@winrt@@QEAA@QEB_W@Z.c)
 *     ?GetClientAttributesForApp@?$consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactory@UICommonTargetingAttributesFactory@Flighting@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z @ 0x180145E5C (-GetClientAttributesForApp@-$consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactor.c)
 *     ?Insert@?$consume_Windows_Foundation_Collections_IMap@UClientAttributes@Flighting@Internal@Windows@winrt@@Uhstring@5@U65@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z @ 0x18014DDB0 (-Insert@-$consume_Windows_Foundation_Collections_IMap@UClientAttributes@Flighting@Internal@Windo.c)
 *     ?GetDhmScope@DevHealthMonTenant@Diagnostics@Microsoft@@SA?BV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18016091C (-GetDhmScope@DevHealthMonTenant@Diagnostics@Microsoft@@SA-BV-$basic_string@_WU-$char_traits@_W@s.c)
 *     ?IsRunningInContainer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x180167D28 (-IsRunningInContainer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??$call@AEAV_lambda_0446341d0527bb717a6310b0333e33a2_@@@?$factory_cache_entry@UClientAttributes@Flighting@Internal@Windows@winrt@@UICommonTargetingAttributesFactory@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_0446341d0527bb717a6310b0333e33a2_@@@Z @ 0x18020DAFC (--$call@AEAV_lambda_0446341d0527bb717a6310b0333e33a2_@@@-$factory_cache_entry@UClientAttributes@.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::SettingsDownloader::GetQueryParametersMap(__int64 a1)
{
  _QWORD *v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  __int64 **TenantManager; // rax
  _QWORD *v7; // rcx
  int v8; // edi
  __int64 v9; // r8
  _QWORD *v10; // rcx
  Microsoft::Diagnostics::Tenant *v12[2]; // [rsp+30h] [rbp-D8h] BYREF
  _DWORD *v13; // [rsp+40h] [rbp-C8h] BYREF
  _DWORD v14[4]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD *v15; // [rsp+58h] [rbp-B0h]
  _DWORD *v16; // [rsp+60h] [rbp-A8h] BYREF
  _DWORD v17[4]; // [rsp+68h] [rbp-A0h] BYREF
  const wchar_t *v18; // [rsp+78h] [rbp-90h]
  _DWORD *v19; // [rsp+80h] [rbp-88h] BYREF
  _DWORD v20[4]; // [rsp+88h] [rbp-80h] BYREF
  _QWORD *v21; // [rsp+98h] [rbp-70h]
  _QWORD v22[2]; // [rsp+A0h] [rbp-68h] BYREF
  _DWORD *v23; // [rsp+B0h] [rbp-58h] BYREF
  _DWORD v24[4]; // [rsp+B8h] [rbp-50h] BYREF
  const wchar_t *v25; // [rsp+C8h] [rbp-40h]
  __int64 v26; // [rsp+D0h] [rbp-38h]
  __int128 v27; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v28[32]; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v29[32]; // [rsp+108h] [rbp+0h] BYREF
  _QWORD v30[2]; // [rsp+128h] [rbp+20h] BYREF
  unsigned __int64 v31; // [rsp+138h] [rbp+30h]
  unsigned __int64 v32; // [rsp+140h] [rbp+38h]
  _QWORD v33[2]; // [rsp+148h] [rbp+40h] BYREF
  unsigned int v34; // [rsp+158h] [rbp+50h]
  unsigned __int64 v35; // [rsp+160h] [rbp+58h]

  v26 = a1;
  Microsoft::Diagnostics::Utils::Os::GetCallingModuleVersion(v33);
  v2 = v33;
  if ( v35 >= 8 )
    v2 = (_QWORD *)v33[0];
  if ( v34 )
  {
    if ( *((_WORD *)v2 + v34) )
      abort();
    v14[0] = 1;
    v14[1] = v34;
    v15 = v2;
    v13 = v14;
  }
  else
  {
    v13 = 0LL;
  }
  v17[0] = 1;
  v17[1] = 3;
  v18 = L"utc";
  v16 = v17;
  v22[0] = &v16;
  v22[1] = &v13;
  v12[1] = (Microsoft::Diagnostics::Tenant *)&qword_180457C38;
  _InterlockedIncrement64(&qword_180457C38);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Flighting::ClientAttributes,winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory> )
  {
    winrt::impl::consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactory<winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory>::GetClientAttributesForApp(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Flighting::ClientAttributes,winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory>,
      a1,
      &v16,
      &v13);
    _InterlockedDecrement64(&qword_180457C38);
  }
  else
  {
    _InterlockedDecrement64(&qword_180457C38);
    winrt::impl::factory_cache_entry<winrt::Windows::Internal::Flighting::ClientAttributes,winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory>::call<_lambda_0446341d0527bb717a6310b0333e33a2_ &>(
      v2,
      a1,
      v22);
  }
  if ( Microsoft::Diagnostics::Utils::Os::IsRunningInContainer() )
  {
    winrt::param::hstring::hstring((winrt::param::hstring *)v28, L"1");
    winrt::param::hstring::hstring((winrt::param::hstring *)v29, L"isContainer");
    winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Internal::Flighting::ClientAttributes,winrt::hstring,winrt::hstring>::Insert(
      a1,
      v29,
      v28);
  }
  v12[0] = 0LL;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804591F0, 0LL, 0LL) )
  {
    TenantManager = (__int64 **)Microsoft::Diagnostics::LifetimeManager::GetTenantManager(
                                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                  v3,
                                  v4,
                                  v5);
    v27 = *(_OWORD *)&off_1803741D0;
    if ( (int)Microsoft::Diagnostics::TenantManager::GetTenant(TenantManager, &v27, v12) >= 0
      && v12[0]
      && Microsoft::Diagnostics::Tenant::IsEnabled(v12[0]) )
    {
      Microsoft::Diagnostics::DevHealthMonTenant::GetDhmScope(v30);
      v7 = v30;
      if ( v32 >= 8 )
        v7 = (_QWORD *)v30[0];
      v8 = v31;
      v9 = 7LL;
      if ( v31 <= 7 )
        v9 = v31;
      if ( (unsigned int)_o__wcsnicmp(v7, L"Default", v9) || v8 != 7 )
      {
        v10 = v30;
        if ( v32 >= 8 )
          v10 = (_QWORD *)v30[0];
        if ( (_DWORD)v31 )
        {
          if ( *((_WORD *)v10 + (unsigned int)v31) )
            abort();
          v20[0] = 1;
          v20[1] = v31;
          v21 = v10;
          v19 = v20;
        }
        else
        {
          v19 = 0LL;
        }
        v24[0] = 1;
        v24[1] = 17;
        v25 = L"DevHealthMonScope";
        v23 = v24;
        winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Internal::Flighting::ClientAttributes,winrt::hstring,winrt::hstring>::Insert(
          a1,
          &v23,
          &v19);
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v30);
    }
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v33);
  return a1;
}
