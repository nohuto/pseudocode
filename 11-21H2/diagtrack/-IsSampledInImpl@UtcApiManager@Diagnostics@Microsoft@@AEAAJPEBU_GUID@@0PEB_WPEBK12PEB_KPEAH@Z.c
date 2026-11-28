/*
 * XREFs of ?IsSampledInImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEBU_GUID@@0PEB_WPEBK12PEB_KPEAH@Z @ 0x1801F902C
 * Callers:
 *     ?EtmIsSampledIn@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEBU_GUID@@1PEB_WPEBK23PEB_KPEAH@Z @ 0x1801F1470 (-EtmIsSampledIn@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEBU_GUID@@1PEB_WPEBK23PEB_KPEAH@Z.c)
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18002D010 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180046204 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800692C4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1800912F0 (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ?IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z @ 0x1800916CC (-IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z.c)
 *     ??4?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180091860 (--4-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x1800B73F0 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800B7514 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?GetTriggerSettings@LifetimeManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x1800B9634 (-GetTriggerSettings@LifetimeManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B9AB4 (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ETWTriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B9BE0 (--1ETWTriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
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
  __int64 *v20; // rax
  __int64 v21; // rcx
  const char *v22; // r9
  __int64 *v23; // rax
  __int64 v24; // r8
  const char *v25; // r9
  __int64 v26; // rcx
  __int16 *appended; // rax
  __int64 v28; // r8
  const char *v29; // r9
  __int16 *v30; // rax
  __int16 *v31; // rax
  __int64 v32; // r8
  const char *v33; // r9
  __int16 *v34; // rax
  __int16 *v35; // rax
  const char *v36; // r9
  __int64 v37; // r8
  const char *v38; // r9
  __int64 v39; // rax
  __int64 v40; // r8
  const char *v41; // r9
  __int16 *v42; // rax
  __int64 v43; // r8
  const char *v44; // r9
  __int16 *v45; // rax
  __int64 v46; // r8
  const char *v47; // r9
  __int16 *v48; // rax
  const char *v49; // r9
  __int64 v50; // r8
  const char *v51; // r9
  __int64 v52; // [rsp+30h] [rbp-D0h] BYREF
  std::_Ref_count_base *v53; // [rsp+38h] [rbp-C8h]
  __m128i v54; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v55; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v56; // [rsp+70h] [rbp-90h] BYREF
  double v57[4]; // [rsp+88h] [rbp-78h] BYREF
  __int16 Src[8]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v59; // [rsp+B8h] [rbp-48h]
  unsigned __int64 v60; // [rsp+C0h] [rbp-40h]
  int v61; // [rsp+C8h] [rbp-38h]
  __int64 v62; // [rsp+D0h] [rbp-30h]
  __int64 v63[4]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v64[5]; // [rsp+F8h] [rbp-8h] BYREF
  LARGE_INTEGER v65[67]; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v66[49]; // [rsp+338h] [rbp+238h] BYREF
  void *v67[9]; // [rsp+4C0h] [rbp+3C0h] BYREF
  char v68; // [rsp+509h] [rbp+409h]
  void *v69[8]; // [rsp+510h] [rbp+410h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+598h] [rbp+498h]

  if ( !a9 )
  {
    v12 = 4277LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  *a9 = 0;
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404A00, 0LL, 0LL) )
  {
    v14 = 4286LL;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v14,
             (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)0x15);
  }
  if ( !_InterlockedCompareExchange64(&qword_180404A18, 0LL, 0LL) )
  {
    v14 = 4292LL;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v14,
             (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)0x15);
  }
  if ( a3 && a4 )
  {
    v12 = 4298LL;
    goto LABEL_3;
  }
  if ( !a2 )
  {
    v12 = 4304LL;
    goto LABEL_3;
  }
  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      (__int64)a2,
                      (__int64)a3,
                      (const char *)a4);
  Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo((__int64)SettingsManager, &v52, (__int128 *)a2);
  Microsoft::Diagnostics::ETWTriggerInst::ETWTriggerInst(v65);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::operator=(v66, &v52);
  if ( !a8 )
    goto LABEL_16;
  v67[8] = *(void **)a8;
  if ( a4 )
  {
    v68 = 1;
    v55.m128i_i64[0] = (__int64)a4;
    v39 = -1LL;
    do
      ++v39;
    while ( a4[v39] );
    v55.m128i_i64[1] = v39;
    std::wstring::assign<std::wstring_view,0>(v69, &v55);
    if ( a6 )
    {
      std::wstring::wstring(Src, &LocaleName);
      v61 = 0x200000;
      v62 = 0LL;
      v42 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, a4, v40, v41);
      v45 = Microsoft::Diagnostics::WideStringStream::operator<<(v42, L".", v43, v44);
      Microsoft::Diagnostics::WideStringStream::operator<<(v45, a6, v46, v47);
      v48 = Src;
      if ( v60 >= 8 )
        v48 = *(__int16 **)Src;
      v54.m128i_i64[0] = (__int64)v48;
      v54.m128i_i64[1] = v59;
      v55 = v54;
      std::wstring::assign<std::wstring_view,0>(v67, &v55);
      LOBYTE(v49) = 2;
      Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
        (__int64)&gs_lifetimeManager,
        (__int64)v57,
        (__int64)v65,
        v49);
      *a9 = Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v57[0],
              v50,
              v51);
      goto LABEL_42;
    }
LABEL_35:
    LOBYTE(v22) = 1;
    Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
      (__int64)&gs_lifetimeManager,
      (__int64)v57,
      (__int64)v65,
      v22);
    v19 = v57[0];
    goto LABEL_17;
  }
  if ( a6 )
  {
    if ( !a3 )
      goto LABEL_23;
LABEL_26:
    v68 = 0;
    v20 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v63, (__int64)a3, 0);
    v21 = v20[2];
    if ( (unsigned __int64)v20[3] >= 8 )
      v20 = (__int64 *)*v20;
    v56.m128i_i64[0] = (__int64)v20;
    v56.m128i_i64[1] = v21;
    std::wstring::assign<std::wstring_view,0>(v69, &v56);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v63);
    if ( a5 && a7 )
    {
      std::wstring::wstring(Src, &LocaleName);
      v61 = 0x200000;
      v62 = 0LL;
      v23 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v64, (__int64)a3, 0);
      v26 = v23[2];
      if ( (unsigned __int64)v23[3] >= 8 )
        v23 = (__int64 *)*v23;
      v54.m128i_i64[0] = (__int64)v23;
      v54.m128i_i64[1] = v26;
      appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v54, v24, v25);
      v30 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L".", v28, v29);
      v31 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v30, *a5);
      v34 = Microsoft::Diagnostics::WideStringStream::operator<<(v31, L"_", v32, v33);
      Microsoft::Diagnostics::WideStringStream::operator<<(v34, *a7);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v64);
      v35 = Src;
      if ( v60 >= 8 )
        v35 = *(__int16 **)Src;
      v55.m128i_i64[0] = (__int64)v35;
      v55.m128i_i64[1] = v59;
      std::wstring::assign<std::wstring_view,0>(v67, &v55);
      LOBYTE(v36) = 2;
      Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
        (__int64)&gs_lifetimeManager,
        (__int64)v57,
        (__int64)v65,
        v36);
      *a9 = Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v57[0],
              v37,
              v38);
LABEL_42:
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
      goto LABEL_43;
    }
    goto LABEL_35;
  }
  if ( a3 )
    goto LABEL_26;
  if ( a5 || a7 )
  {
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1139,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    Microsoft::Diagnostics::ETWTriggerInst::~ETWTriggerInst((Microsoft::Diagnostics::ETWTriggerInst *)v65);
    if ( v53 )
      std::_Ref_count_base::_Decref(v53);
    return 2147942487LL;
  }
LABEL_16:
  LOBYTE(v16) = 0;
  Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
    (__int64)&gs_lifetimeManager,
    (__int64)&v55,
    (__int64)v65,
    v16);
  v19 = *(double *)v55.m128i_i64;
LABEL_17:
  *a9 = Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v19,
          v17,
          v18);
LABEL_43:
  Microsoft::Diagnostics::ETWTriggerInst::~ETWTriggerInst((Microsoft::Diagnostics::ETWTriggerInst *)v65);
  if ( v53 )
    std::_Ref_count_base::_Decref(v53);
  return 0LL;
}
