/*
 * XREFs of ?RemoveFromLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z @ 0x1801AD7B8
 * Callers:
 *     ?HandleNotification@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z @ 0x1801A51A0 (-HandleNotification@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAXULockScreenWidget.c)
 * Callees:
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x180040F40 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x180043940 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18006CBA0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DFDC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RemoveAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x18008AA08 (-RemoveAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x18016B41C (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     ??$LockScreenSettingsListWidgetRemoved@PEBG@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG@Z @ 0x18018B710 (--$LockScreenSettingsListWidgetRemoved@PEBG@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG@Z.c)
 *     ??8winrt@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUhstring@0@@Z @ 0x180198654 (--8winrt@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBUhstring@0@@Z.c)
 *     ?SetPositionPropertyForWidget@Personalization@SystemSettings@@YA_NU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@I@Z @ 0x1801AEC8C (-SetPositionPropertyForWidget@Personalization@SystemSettings@@YA_NU-$com_ptr@UISettingItem@DataM.c)
 *     ?WidgetDefinitionId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801B2950 (-WidgetDefinitionId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA-AV-$basic_strin.c)
 *     ?WidgetInstanceId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801B2978 (-WidgetInstanceId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA-AV-$basic_string@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NXZ @ 0x1801B36E0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58146768@@@details@wil@@QEAA_NXZ @ 0x1801B3864 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_58146768@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2@@@details@wil@@QEAA_NXZ @ 0x1801B3B0C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2@@@de.c)
 *     ?unconditional_release_ref@?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEAAXXZ @ 0x1801B7CD8 (-unconditional_release_ref@-$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEAAXXZ.c)
 *     ?EmitCurationSnapshot@LockScreenHelper@Personalization@SystemSettings@@SAXAEBV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@PEBG@Z @ 0x1801E517C (-EmitCurationSnapshot@LockScreenHelper@Personalization@SystemSettings@@SAXAEBV-$ComPtr@V-$AgileO.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Personalization::LockScreenWidgetsList::RemoveFromLockScreenWidgetSetting(
        SystemSettings::Personalization::LockScreenWidgetsList *this,
        const struct winrt::hstring *a2)
{
  char v3; // r14
  int v4; // ebx
  __int64 *v5; // rsi
  __int64 v6; // rcx
  char v7; // r13
  int Size; // eax
  unsigned int i; // edi
  int v10; // eax
  const WCHAR *v11; // r15
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // rax
  int v15; // eax
  unsigned int j; // ebx
  int v17; // eax
  const char *v18; // r9
  int v19; // [rsp+20h] [rbp-68h] BYREF
  const WCHAR *v20; // [rsp+28h] [rbp-60h] BYREF
  const WCHAR *v21; // [rsp+30h] [rbp-58h] BYREF
  void *v22[4]; // [rsp+38h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  try
  {
    v3 = 0;
    v4 = 0;
    v19 = 0;
    v5 = (__int64 *)((char *)this + 208);
    v6 = *((_QWORD *)this + 26);
    if ( !v6 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1920LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
        (const char *)0x8000FFFFLL,
        v19);
    v7 = 0;
    v19 = 0;
    Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
             v6,
             &v19);
    if ( Size < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1923LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
        (const char *)(unsigned int)Size,
        v19);
    for ( i = 0; i < v19; ++i )
    {
      v20 = 0LL;
      v10 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
              *v5,
              i,
              (volatile signed __int32 **)&v20);
      if ( v10 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1927LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
          (const char *)(unsigned int)v10,
          v19);
      v11 = v20;
      if ( v20 )
      {
        v12 = SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInstanceId(v20, v22);
        v4 |= 1u;
        if ( winrt::operator==(v12, (__int64 *)a2) )
          v3 = 1;
      }
      if ( (v4 & 1) != 0 )
      {
        v4 &= ~1u;
        std::wstring::_Tidy_deallocate(v22);
      }
      if ( v3 )
      {
        v13 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::RemoveAtInternal(
                *v5,
                i,
                0);
        if ( v13 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1933LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
            (const char *)(unsigned int)v13,
            v19);
        v7 = 1;
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl) )
        {
          v14 = SystemSettings::Personalization::LockScreenWidgetSetting::WidgetDefinitionId(v11, v22);
          if ( *(_QWORD *)(v14 + 24) > 7uLL )
            v14 = *(_QWORD *)v14;
          v21 = (const WCHAR *)v14;
          PersonalizeSettingsTelemetry::LockScreenSettingsListWidgetRemoved<unsigned short const *>(&v21);
          std::wstring::_Tidy_deallocate(v22);
        }
        else
        {
          v21 = winrt::hstring::c_str(a2);
          PersonalizeSettingsTelemetry::LockScreenSettingsListWidgetRemoved<unsigned short const *>(&v21);
        }
        if ( v20 )
          winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(&v20);
        break;
      }
      v3 = 0;
      if ( v20 )
        winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(&v20);
    }
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_58146768>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_58146768>::GetImpl'::`2'::impl) )
    {
      v19 = 0;
      v15 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
              *v5,
              &v19);
      if ( v15 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1951LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
          (const char *)(unsigned int)v15,
          v19);
      for ( j = 0; j < v19; ++j )
      {
        v20 = 0LL;
        v17 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                *v5,
                j,
                (volatile signed __int32 **)&v20);
        if ( v17 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1955LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
            (const char *)(unsigned int)v17,
            v19);
        v21 = v20;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v21);
        SystemSettings::Personalization::SetPositionPropertyForWidget(&v21, j);
        if ( v20 )
          winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(&v20);
      }
    }
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2>::GetImpl'::`2'::impl)
      && v7 )
    {
      SystemSettings::Personalization::LockScreenHelper::EmitCurationSnapshot(v5, L"Remove");
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x7B1,
      (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
      v18);
  }
}
