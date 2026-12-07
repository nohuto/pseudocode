/*
 * XREFs of ?EvaluateWidgetSettingsPreservationAcrossUpgrade@LockScreenHelper@Personalization@SystemSettings@@SAXI@Z
 * Callers:
 *     ?GetValue@LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAA_NXZ
 *     ?GetValue@LockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@UEAA_NXZ
 * Callees:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest@Personalization@SystemSettings@@U123@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest@Personalization@SystemSettings@@U123@@details@tip2@@@tip2@@QEAA@XZ
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?begin_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest@Personalization@SystemSettings@@U123@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest@Personalization@SystemSettings@@U123@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     ?WindowsCurrentVersion@LockScreenHelper@Personalization@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     __security_check_cookie
 *     SystemSettings::Personalization::_anonymous_namespace_::ReadEffectiveWidgetSetting
 *     SystemSettings::Personalization::_anonymous_namespace_::ReadHasUserCustomizedWidgets
 *     SystemSettings::Personalization::_anonymous_namespace_::ReadLockScreenDword
 *     SystemSettings::Personalization::_anonymous_namespace_::ReadLockScreenString
 *     SystemSettings::Personalization::_anonymous_namespace_::WideToUtf8
 */

// Hidden C++ exception states: #wind=6
void __fastcall SystemSettings::Personalization::LockScreenHelper::EvaluateWidgetSettingsPreservationAcrossUpgrade()
{
  const WCHAR *v0; // r8
  const WCHAR *v1; // rcx
  const char *v2; // r9
  volatile signed __int32 **v3; // rax
  char v4; // dl
  const WCHAR *v5; // r8
  const WCHAR *v6; // rcx
  char v7; // di
  int LockScreenDword; // esi
  int v9; // r14d
  int v10; // r15d
  __int64 v11; // rax
  int EffectiveWidgetSetting; // r12d
  char v13; // dl
  int v14; // r13d
  volatile signed __int32 *v15; // rbx
  __int64 v16; // rax
  LPCWCH *v17; // rcx
  volatile signed __int32 *v18; // [rsp+30h] [rbp-E8h] BYREF
  int HasUserCustomizedWidgets; // [rsp+38h] [rbp-E0h]
  volatile signed __int32 *v20; // [rsp+40h] [rbp-D8h] BYREF
  __int128 v21; // [rsp+48h] [rbp-D0h] BYREF
  LPCWCH lpString2[2]; // [rsp+58h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+68h] [rbp-B0h]
  unsigned __int64 v24; // [rsp+70h] [rbp-A8h]
  LPCWCH v25[2]; // [rsp+78h] [rbp-A0h] BYREF
  __m128i v26; // [rsp+88h] [rbp-90h]
  LPCWCH lpString1[2]; // [rsp+98h] [rbp-80h] BYREF
  __m128i si128; // [rsp+A8h] [rbp-70h]
  _OWORD v29[2]; // [rsp+B8h] [rbp-60h] BYREF
  _BYTE v30[32]; // [rsp+D8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2>::GetImpl'::`2'::impl);
  if ( (unsigned int)SystemSettings::Personalization::_anonymous_namespace_::ReadLockScreenDword(L"LockInstanceType", 0) == 1 )
  {
    try
    {
      SystemSettings::Personalization::LockScreenHelper::WindowsCurrentVersion(lpString2);
      *(_OWORD *)lpString1 = 0LL;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(lpString1[0]) = 0;
      if ( !SystemSettings::Personalization::_anonymous_namespace_::ReadLockScreenString(
              L"WidgetSettingsUpgradeEvaluatedBuildLab",
              lpString1) )
      {
        goto LABEL_10;
      }
      v0 = (const WCHAR *)lpString2;
      if ( v24 > 7 )
      {
        v0 = lpString2[0];
      }
      v1 = (const WCHAR *)lpString1;
      if ( si128.m128i_i64[1] > 7uLL )
      {
        v1 = lpString1[0];
      }
      if ( CompareStringOrdinal(v1, -1, v0, -1, 1) == 2 )
      {
        std::wstring::_Tidy_deallocate((void **)lpString1);
        std::wstring::_Tidy_deallocate((void **)lpString2);
      }
      else
      {
LABEL_10:
        v18 = 0LL;
        v3 = tip2::tip_test<tip2::details::merged_data<SystemSettings::Personalization::_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest,SystemSettings::Personalization::_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest>>::ensure_data(&v18);
        tip2::details::shared_data<0,0,0>::start((__int64)(*v3 + 2), &v21);
        *(_OWORD *)v25 = 0LL;
        v26 = _mm_load_si128((const __m128i *)&_xmm);
        LOWORD(v25[0]) = 0;
        if ( !SystemSettings::Personalization::_anonymous_namespace_::ReadLockScreenString(
                L"WidgetSettingsUpgradeSnapshotBuildLab",
                v25) )
        {
          goto LABEL_16;
        }
        v5 = (const WCHAR *)lpString2;
        if ( v24 > 7 )
        {
          v5 = lpString2[0];
        }
        v6 = (const WCHAR *)v25;
        if ( v26.m128i_i64[1] > 7uLL )
        {
          v6 = v25[0];
        }
        v7 = 1;
        if ( CompareStringOrdinal(v6, -1, v5, -1, 1) == 2 )
        {
LABEL_16:
          v7 = 0;
        }
        LockScreenDword = 0;
        v9 = 0;
        v10 = 0;
        v29[0] = 0LL;
        v29[1] = _mm_load_si128((const __m128i *)&_xmm);
        LOBYTE(v29[0]) = 0;
        if ( v7 )
        {
          v11 = SystemSettings::Personalization::_anonymous_namespace_::WideToUtf8((__int64)v30, (__int64 *)v25);
          std::string::operator=(v29, v11);
          std::string::_Tidy_deallocate((__int64)v30);
          LockScreenDword = SystemSettings::Personalization::_anonymous_namespace_::ReadLockScreenDword(
                              L"WidgetSettingsUpgradeSnapshotWidgetsEnabled",
                              1u);
          v9 = SystemSettings::Personalization::_anonymous_namespace_::ReadLockScreenDword(
                 L"WidgetSettingsUpgradeSnapshotSystemCuration",
                 1u);
          v10 = SystemSettings::Personalization::_anonymous_namespace_::ReadLockScreenDword(
                  L"WidgetSettingsUpgradeSnapshotHasUserCustomizedWidgets",
                  0);
        }
        EffectiveWidgetSetting = SystemSettings::Personalization::_anonymous_namespace_::ReadEffectiveWidgetSetting(
                                   L"LockScreenWidgetsEnabled",
                                   v4);
        v14 = SystemSettings::Personalization::_anonymous_namespace_::ReadEffectiveWidgetSetting(
                L"LockScreenWidgetsSystemCurationEnabled",
                v13);
        HasUserCustomizedWidgets = SystemSettings::Personalization::_anonymous_namespace_::ReadHasUserCustomizedWidgets();
        v15 = *tip2::tip_test<tip2::details::merged_data<SystemSettings::Personalization::_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest,SystemSettings::Personalization::_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest>>::ensure_data(&v18);
        v20 = v15;
        if ( v15 )
        {
          _InterlockedIncrement(v15 + 96);
        }
        tip2::details::shared_data<0,0,0>::begin_update((__int64)(v15 + 2));
        *((_DWORD *)v15 + 68) = 0;
        *((_DWORD *)v15 + 69) = 1;
        *((_BYTE *)v15 + 280) = (unsigned int)SystemSettings::Personalization::_anonymous_namespace_::ReadLockScreenDword(
                                                L"IsNewUserOrFirstLockSinceUpgradeFromWin10OrLower",
                                                0) != 0;
        *((_DWORD *)v15 + 71) = SystemSettings::Personalization::_anonymous_namespace_::ReadLockScreenDword(
                                  L"MigratedFromDetailedStatus",
                                  0);
        v16 = SystemSettings::Personalization::_anonymous_namespace_::WideToUtf8((__int64)v30, (__int64 *)lpString2);
        std::string::operator=(v15 + 86, v16);
        std::string::_Tidy_deallocate((__int64)v30);
        *((_BYTE *)v15 + 281) = v7;
        std::string::operator=((void **)v15 + 39, (void **)v29);
        *((_DWORD *)v15 + 72) = LockScreenDword;
        *((_DWORD *)v15 + 74) = v9;
        *((_DWORD *)v15 + 76) = v10;
        *((_DWORD *)v15 + 73) = EffectiveWidgetSetting;
        *((_DWORD *)v15 + 75) = v14;
        *((_DWORD *)v15 + 77) = HasUserCustomizedWidgets;
        *((_DWORD *)v15 + 94) = v23 == 0 ? 0x80070490 : 0;
        tip2::test_data_control<tip2::details::merged_data<SystemSettings::Personalization::_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest,SystemSettings::Personalization::_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest>>::~test_data_control<tip2::details::merged_data<SystemSettings::Personalization::_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest,SystemSettings::Personalization::_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest>>(&v20);
        if ( v18 )
        {
          tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(v18 + 2));
        }
        v17 = lpString2;
        if ( v24 > 7 )
        {
          v17 = (LPCWCH *)lpString2[0];
        }
        SHSetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
          L"WidgetSettingsUpgradeEvaluatedBuildLab",
          1u,
          v17,
          2 * v23 + 2);
        std::string::_Tidy_deallocate((__int64)v29);
        std::wstring::_Tidy_deallocate((void **)v25);
        wil::com_ptr_t<tip2::details::merged_data<SystemSettings::Personalization::_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest,SystemSettings::Personalization::_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<SystemSettings::Personalization::_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest,SystemSettings::Personalization::_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest>,wil::err_returncode_policy>(&v18);
        std::wstring::_Tidy_deallocate((void **)lpString1);
        std::wstring::_Tidy_deallocate((void **)lpString2);
      }
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x1A0,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenhelper.cpp",
        v2);
    }
  }
}
