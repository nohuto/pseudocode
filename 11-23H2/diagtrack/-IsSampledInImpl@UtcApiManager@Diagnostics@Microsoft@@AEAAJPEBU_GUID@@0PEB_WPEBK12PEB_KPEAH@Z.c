/*
 * XREFs of ?IsSampledInImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEBU_GUID@@0PEB_WPEBK12PEB_KPEAH@Z @ 0x180202918
 * Callers:
 *     ?EtmIsSampledIn@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEBU_GUID@@1PEB_WPEBK23PEB_KPEAH@Z @ 0x1801FB010 (-EtmIsSampledIn@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEBU_GUID@@1PEB_WPEBK23PEB_KPEAH@Z.c)
 * Callees:
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18002E220 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18002E510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800397C8 (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ETWTriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003C3EC (--1ETWTriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180042B8C (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1800433A0 (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A1B7C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800C8B2C (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z @ 0x1800C8CC0 (-IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z.c)
 *     ?GetTriggerSettings@LifetimeManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x1800FF1CC (-GetTriggerSettings@LifetimeManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?SetFullyQualifiedName@ETWTriggerInst@Diagnostics@Microsoft@@UEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180204CF0 (-SetFullyQualifiedName@ETWTriggerInst@Diagnostics@Microsoft@@UEAAXV-$basic_string_view@_WU-$char.c)
 *     ?SetNamespace@ETWTriggerInst@Diagnostics@Microsoft@@UEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180204D20 (-SetNamespace@ETWTriggerInst@Diagnostics@Microsoft@@UEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::IsSampledInImpl(
        Microsoft::Diagnostics::UtcApiManager *this,
        struct _GUID *a2,
        const struct _GUID *a3,
        wchar_t *a4,
        unsigned int *a5,
        wchar_t *a6,
        unsigned int *a7,
        const unsigned __int64 *a8,
        int *a9)
{
  __int64 v12; // rdx
  __int64 v14; // rdx
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  const char *v16; // r9
  __int64 v17; // r8
  const char *v18; // r9
  double v19; // xmm1_8
  _QWORD *v20; // rax
  const char *v21; // r9
  _QWORD *v22; // rax
  __int64 v23; // r8
  const char *v24; // r9
  __int16 *appended; // rax
  __int64 v26; // r8
  const char *v27; // r9
  __int16 *v28; // rax
  __int16 *v29; // rax
  __int64 v30; // r8
  const char *v31; // r9
  __int16 *v32; // rax
  const char *v33; // r9
  __int64 v34; // r8
  const char *v35; // r9
  __int64 v36; // rax
  __int64 v37; // r8
  const char *v38; // r9
  __int16 *v39; // rax
  __int64 v40; // r8
  const char *v41; // r9
  __int16 *v42; // rax
  __int64 v43; // r8
  const char *v44; // r9
  const char *v45; // r9
  __int64 v46; // r8
  const char *v47; // r9
  __m128i v48; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v49; // [rsp+40h] [rbp-C0h] BYREF
  std::_Ref_count_base *v50; // [rsp+48h] [rbp-B8h]
  double v51[4]; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v52[4]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v53; // [rsp+98h] [rbp-68h] BYREF
  __int64 v54; // [rsp+A8h] [rbp-58h] BYREF
  __int16 Src[16]; // [rsp+B8h] [rbp-48h] BYREF
  int v56; // [rsp+D8h] [rbp-28h]
  __int64 v57; // [rsp+E0h] [rbp-20h]
  _QWORD v58[4]; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v59[5]; // [rsp+108h] [rbp+8h] BYREF
  LARGE_INTEGER v60[72]; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v61[55]; // [rsp+370h] [rbp+270h] BYREF
  char v62; // [rsp+529h] [rbp+429h]
  wil::details::in1diag3 *retaddr; // [rsp+5B8h] [rbp+4B8h]

  if ( !a9 )
  {
    v12 = 4482LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  *a9 = 0;
  if ( !_InterlockedCompareExchange64(&qword_1804560E8, 0LL, 0LL) )
  {
    v14 = 4491LL;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v14,
             (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)0x15);
  }
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180456100, 0LL, 0LL) )
  {
    v14 = 4497LL;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v14,
             (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)0x15);
  }
  if ( a3 && a4 )
  {
    v12 = 4503LL;
    goto LABEL_3;
  }
  if ( !a2 )
  {
    v12 = 4509LL;
    goto LABEL_3;
  }
  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      (__int64)a2,
                      (__int64)a3,
                      (const char *)a4);
  Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo((__int64)SettingsManager, &v49, (__int128 *)a2);
  Microsoft::Diagnostics::ETWTriggerInst::ETWTriggerInst(v60);
  std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(v61, &v49);
  if ( !a8 )
    goto LABEL_16;
  v61[54] = *a8;
  if ( a4 )
  {
    v62 = 1;
    v48.m128i_i64[0] = (__int64)a4;
    v36 = -1LL;
    do
      ++v36;
    while ( a4[v36] );
    v48.m128i_i64[1] = v36;
    Microsoft::Diagnostics::ETWTriggerInst::SetNamespace(v60, &v48);
    if ( a6 )
    {
      std::wstring::wstring(Src, &LocaleName);
      v56 = 0x200000;
      v57 = 0LL;
      v39 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, a4, v37, v38);
      v42 = Microsoft::Diagnostics::WideStringStream::operator<<(v39, L".", v40, v41);
      Microsoft::Diagnostics::WideStringStream::operator<<(v42, a6, v43, v44);
      v48 = *(__m128i *)std::wstring::operator std::wstring_view(Src, v52);
      Microsoft::Diagnostics::ETWTriggerInst::SetFullyQualifiedName(v60, &v48);
      LOBYTE(v45) = 2;
      Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
        (__int64)&gs_lifetimeManager,
        (__int64)v51,
        (__int64)v60,
        v45);
      *a9 = Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v51[0],
              v46,
              v47);
      goto LABEL_34;
    }
LABEL_29:
    LOBYTE(v21) = 1;
    Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
      (__int64)&gs_lifetimeManager,
      (__int64)v51,
      (__int64)v60,
      v21);
    v19 = v51[0];
    goto LABEL_17;
  }
  if ( a6 )
  {
    if ( !a3 )
      goto LABEL_23;
LABEL_26:
    v62 = 0;
    v20 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v58, (__int64)a3, 0);
    v48 = *(__m128i *)std::wstring::operator std::wstring_view(v20, &v53);
    Microsoft::Diagnostics::ETWTriggerInst::SetNamespace(v60, &v48);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v58);
    if ( a5 && a7 )
    {
      std::wstring::wstring(Src, &LocaleName);
      v56 = 0x200000;
      v57 = 0LL;
      v22 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v59, (__int64)a3, 0);
      v48 = *(__m128i *)std::wstring::operator std::wstring_view(v22, &v54);
      appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v48, v23, v24);
      v28 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L".", v26, v27);
      v29 = Microsoft::Diagnostics::WideStringStream::operator<<(v28, *a5);
      v32 = Microsoft::Diagnostics::WideStringStream::operator<<(v29, L"_", v30, v31);
      Microsoft::Diagnostics::WideStringStream::operator<<(v32, *a7);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v59);
      v48 = *(__m128i *)std::wstring::operator std::wstring_view(Src, v52);
      Microsoft::Diagnostics::ETWTriggerInst::SetFullyQualifiedName(v60, &v48);
      LOBYTE(v33) = 2;
      Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
        (__int64)&gs_lifetimeManager,
        (__int64)v51,
        (__int64)v60,
        v33);
      *a9 = Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v51[0],
              v34,
              v35);
LABEL_34:
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
      goto LABEL_35;
    }
    goto LABEL_29;
  }
  if ( a3 )
    goto LABEL_26;
  if ( a5 || a7 )
  {
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1206,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    Microsoft::Diagnostics::ETWTriggerInst::~ETWTriggerInst((Microsoft::Diagnostics::ETWTriggerInst *)v60);
    if ( v50 )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v50);
    return 2147942487LL;
  }
LABEL_16:
  LOBYTE(v16) = 0;
  Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
    (__int64)&gs_lifetimeManager,
    (__int64)v52,
    (__int64)v60,
    v16);
  v19 = *(double *)v52;
LABEL_17:
  *a9 = Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v19,
          v17,
          v18);
LABEL_35:
  Microsoft::Diagnostics::ETWTriggerInst::~ETWTriggerInst((Microsoft::Diagnostics::ETWTriggerInst *)v60);
  if ( v50 )
    std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v50);
  return 0LL;
}
