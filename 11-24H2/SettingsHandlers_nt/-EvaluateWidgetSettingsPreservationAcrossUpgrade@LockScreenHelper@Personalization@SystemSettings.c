/*
 * XREFs of ?EvaluateWidgetSettingsPreservationAcrossUpgrade@LockScreenHelper@Personalization@SystemSettings@@SAXI@Z @ 0x1801E55D4
 * Callers:
 *     ?GetValue@LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAA_NXZ @ 0x1801A3B20 (-GetValue@LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@LockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@UEAA_NXZ @ 0x1801A3BD0 (-GetValue@LockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@UEAA_NXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180024720 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?begin_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x1800DBC00 (-begin_update@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800DBEB4 (-complete_without_lock@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ @ 0x1800DDA58 (-start@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA-AU_GUID@@XZ.c)
 *     ?WindowsCurrentVersion@LockScreenHelper@Personalization@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801B29A0 (-WindowsCurrentVersion@LockScreenHelper@Personalization@SystemSettings@@SA-AV-$basic_string@GU-$.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest@Personalization@SystemSettings@@U123@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801E4F24 (--1-$com_ptr_t@V-$merged_data@U_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest@Personali.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest@Personalization@SystemSettings@@U123@@details@tip2@@@tip2@@QEAA@XZ @ 0x1801E4FA4 (--1-$test_data_control@V-$merged_data@U_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest@P.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801E5010 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1801E5060 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     SystemSettings::Personalization::_anonymous_namespace_::ReadEffectiveWidgetSetting @ 0x1801E5F40 (SystemSettings--Personalization--_anonymous_namespace_--ReadEffectiveWidgetSetting.c)
 *     SystemSettings::Personalization::_anonymous_namespace_::ReadHasUserCustomizedWidgets @ 0x1801E5FAC (SystemSettings--Personalization--_anonymous_namespace_--ReadHasUserCustomizedWidgets.c)
 *     SystemSettings::Personalization::_anonymous_namespace_::ReadLockScreenDword @ 0x1801E6008 (SystemSettings--Personalization--_anonymous_namespace_--ReadLockScreenDword.c)
 *     SystemSettings::Personalization::_anonymous_namespace_::ReadLockScreenString @ 0x1801E6088 (SystemSettings--Personalization--_anonymous_namespace_--ReadLockScreenString.c)
 *     SystemSettings::Personalization::_anonymous_namespace_::WideToUtf8 @ 0x1801E61B8 (SystemSettings--Personalization--_anonymous_namespace_--WideToUtf8.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801E650C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_LockReliabilityMeasu_ea_1801E650C.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest@Personalization@SystemSettings@@U123@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest@Personalization@SystemSettings@@U123@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1801E6648 (-ensure_data@-$tip_test@V-$merged_data@U_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest@.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall SystemSettings::Personalization::LockScreenHelper::EvaluateWidgetSettingsPreservationAcrossUpgrade()
{
  const WCHAR *v0; // r8
  const WCHAR *v1; // rcx
  const char *v2; // r9
  _QWORD *v3; // rax
  const WCHAR *v4; // r8
  const WCHAR *v5; // rcx
  char v6; // di
  int LockScreenDword; // esi
  int v8; // r14d
  int v9; // r15d
  __int64 v10; // rax
  int EffectiveWidgetSetting; // r12d
  int v12; // r13d
  __int64 v13; // rbx
  __int64 v14; // rax
  LPCWCH *v15; // rcx
  void *v16; // [rsp+30h] [rbp-E8h] BYREF
  int HasUserCustomizedWidgets; // [rsp+38h] [rbp-E0h]
  void *v18; // [rsp+40h] [rbp-D8h] BYREF
  __int128 v19; // [rsp+48h] [rbp-D0h] BYREF
  LPCWCH lpString2[2]; // [rsp+58h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+68h] [rbp-B0h]
  unsigned __int64 v22; // [rsp+70h] [rbp-A8h]
  LPCWCH v23[2]; // [rsp+78h] [rbp-A0h] BYREF
  __m128i v24; // [rsp+88h] [rbp-90h]
  LPCWCH lpString1[2]; // [rsp+98h] [rbp-80h] BYREF
  __m128i si128; // [rsp+A8h] [rbp-70h]
  _OWORD v27[2]; // [rsp+B8h] [rbp-60h] BYREF
  _BYTE v28[32]; // [rsp+D8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2>::GetImpl'::`2'::impl);
  if ( (unsigned int)SystemSettings::Personalization::_anonymous_namespace_::ReadLockScreenDword(L"LockInstanceType") == 1 )
  {
    try
    {
      SystemSettings::Personalization::LockScreenHelper::WindowsCurrentVersion(lpString2);
      *(_OWORD *)lpString1 = 0LL;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(lpString1[0]) = 0;
      if ( !(unsigned __int8)SystemSettings::Personalization::_anonymous_namespace_::ReadLockScreenString(
                               L"WidgetSettingsUpgradeEvaluatedBuildLab",
                               lpString1) )
        goto LABEL_10;
      v0 = (const WCHAR *)lpString2;
      if ( v22 > 7 )
        v0 = lpString2[0];
      v1 = (const WCHAR *)lpString1;
      if ( si128.m128i_i64[1] > 7uLL )
        v1 = lpString1[0];
      if ( CompareStringOrdinal(v1, -1, v0, -1, 1) == 2 )
      {
        std::wstring::_Tidy_deallocate((void **)lpString1);
        std::wstring::_Tidy_deallocate((void **)lpString2);
      }
      else
      {
LABEL_10:
        v16 = 0LL;
        v3 = (_QWORD *)tip2::tip_test<tip2::details::merged_data<SystemSettings::Personalization::_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest,SystemSettings::Personalization::_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest>>::ensure_data(&v16);
        tip2::details::shared_data<0,0,0>::start(*v3 + 8LL, &v19);
        *(_OWORD *)v23 = 0LL;
        v24 = _mm_load_si128((const __m128i *)&_xmm);
        LOWORD(v23[0]) = 0;
        if ( !(unsigned __int8)SystemSettings::Personalization::_anonymous_namespace_::ReadLockScreenString(
                                 L"WidgetSettingsUpgradeSnapshotBuildLab",
                                 v23) )
          goto LABEL_16;
        v4 = (const WCHAR *)lpString2;
        if ( v22 > 7 )
          v4 = lpString2[0];
        v5 = (const WCHAR *)v23;
        if ( v24.m128i_i64[1] > 7uLL )
          v5 = v23[0];
        v6 = 1;
        if ( CompareStringOrdinal(v5, -1, v4, -1, 1) == 2 )
LABEL_16:
          v6 = 0;
        LockScreenDword = 0;
        v8 = 0;
        v9 = 0;
        v27[0] = 0LL;
        v27[1] = _mm_load_si128((const __m128i *)&_xmm);
        LOBYTE(v27[0]) = 0;
        if ( v6 )
        {
          v10 = SystemSettings::Personalization::_anonymous_namespace_::WideToUtf8(v28, v23);
          std::string::operator=(v27, v10);
          std::string::_Tidy_deallocate((__int64)v28);
          LockScreenDword = SystemSettings::Personalization::_anonymous_namespace_::ReadLockScreenDword(L"WidgetSettingsUpgradeSnapshotWidgetsEnabled");
          v8 = SystemSettings::Personalization::_anonymous_namespace_::ReadLockScreenDword(L"WidgetSettingsUpgradeSnapshotSystemCuration");
          v9 = SystemSettings::Personalization::_anonymous_namespace_::ReadLockScreenDword(L"WidgetSettingsUpgradeSnapshotHasUserCustomizedWidgets");
        }
        EffectiveWidgetSetting = SystemSettings::Personalization::_anonymous_namespace_::ReadEffectiveWidgetSetting(L"LockScreenWidgetsEnabled");
        v12 = SystemSettings::Personalization::_anonymous_namespace_::ReadEffectiveWidgetSetting(L"LockScreenWidgetsSystemCurationEnabled");
        HasUserCustomizedWidgets = SystemSettings::Personalization::_anonymous_namespace_::ReadHasUserCustomizedWidgets();
        v13 = *(_QWORD *)tip2::tip_test<tip2::details::merged_data<SystemSettings::Personalization::_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest,SystemSettings::Personalization::_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest>>::ensure_data(&v16);
        v18 = (void *)v13;
        if ( v13 )
          _InterlockedIncrement((volatile signed __int32 *)(v13 + 384));
        tip2::details::shared_data<0,0,0>::begin_update(v13 + 8);
        *(_DWORD *)(v13 + 272) = 0;
        *(_DWORD *)(v13 + 276) = 1;
        *(_BYTE *)(v13 + 280) = (unsigned int)SystemSettings::Personalization::_anonymous_namespace_::ReadLockScreenDword(L"IsNewUserOrFirstLockSinceUpgradeFromWin10OrLower") != 0;
        *(_DWORD *)(v13 + 284) = SystemSettings::Personalization::_anonymous_namespace_::ReadLockScreenDword(L"MigratedFromDetailedStatus");
        v14 = SystemSettings::Personalization::_anonymous_namespace_::WideToUtf8(v28, lpString2);
        std::string::operator=((_OWORD *)(v13 + 344), v14);
        std::string::_Tidy_deallocate((__int64)v28);
        *(_BYTE *)(v13 + 281) = v6;
        std::string::operator=((void **)(v13 + 312), (void **)v27);
        *(_DWORD *)(v13 + 288) = LockScreenDword;
        *(_DWORD *)(v13 + 296) = v8;
        *(_DWORD *)(v13 + 304) = v9;
        *(_DWORD *)(v13 + 292) = EffectiveWidgetSetting;
        *(_DWORD *)(v13 + 300) = v12;
        *(_DWORD *)(v13 + 308) = HasUserCustomizedWidgets;
        *(_DWORD *)(v13 + 376) = v21 == 0 ? 0x80070490 : 0;
        tip2::test_data_control<tip2::details::merged_data<SystemSettings::Personalization::_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest,SystemSettings::Personalization::_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest>>::~test_data_control<tip2::details::merged_data<SystemSettings::Personalization::_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest,SystemSettings::Personalization::_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest>>(&v18);
        if ( v16 )
          tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)v16 + 8);
        v15 = lpString2;
        if ( v22 > 7 )
          v15 = (LPCWCH *)lpString2[0];
        SHSetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
          L"WidgetSettingsUpgradeEvaluatedBuildLab",
          1u,
          v15,
          2 * v21 + 2);
        std::string::_Tidy_deallocate((__int64)v27);
        std::wstring::_Tidy_deallocate((void **)v23);
        wil::com_ptr_t<tip2::details::merged_data<SystemSettings::Personalization::_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest,SystemSettings::Personalization::_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<SystemSettings::Personalization::_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest,SystemSettings::Personalization::_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest>,wil::err_returncode_policy>(&v16);
        std::wstring::_Tidy_deallocate((void **)lpString1);
        std::wstring::_Tidy_deallocate((void **)lpString2);
      }
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x1A0,
        (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenhelper.cpp",
        v2);
    }
  }
}
