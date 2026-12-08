/*
 * XREFs of ?RemoveFromLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z
 * Callers:
 *     ?HandleNotification@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z
 * Callees:
 *     ??$LockScreenSettingsListWidgetRemoved@PEBG@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG@Z
 *     ??8winrt@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUhstring@0@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58146768@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?EmitCurationSnapshot@LockScreenHelper@Personalization@SystemSettings@@SAXAEBV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@PEBG@Z
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?RemoveAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z
 *     ?SetPositionPropertyForWidget@Personalization@SystemSettings@@YA_NU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@I@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEAAXXZ
 *     ?WidgetDefinitionId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?WidgetInstanceId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     __security_check_cookie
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
  volatile signed __int32 *v11; // r15
  __int64 v12; // rax
  int v13; // eax
  _QWORD *v14; // rax
  int v15; // eax
  unsigned int j; // ebx
  int v17; // eax
  const char *v18; // r9
  int v19; // [rsp+20h] [rbp-68h] BYREF
  volatile signed __int32 *v20; // [rsp+28h] [rbp-60h] BYREF
  RTL_SRWLOCK v21; // [rsp+30h] [rbp-58h] BYREF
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
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1920LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
        (const char *)0x8000FFFFLL,
        v19);
    }
    v7 = 0;
    v19 = 0;
    Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
             v6,
             &v19);
    if ( Size < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1923LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
        (const char *)(unsigned int)Size,
        v19);
    }
    for ( i = 0; i < v19; ++i )
    {
      v20 = 0LL;
      v10 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
              *v5,
              i,
              &v20);
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1927LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
          (const char *)(unsigned int)v10,
          v19);
      }
      v11 = v20;
      if ( v20 )
      {
        v12 = SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInstanceId((__int64)v20, (__int64)v22);
        v4 |= 1u;
        if ( winrt::operator==(v12, (__int64 *)a2) )
        {
          v3 = 1;
        }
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
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1933LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
            (const char *)(unsigned int)v13,
            v19);
        }
        v7 = 1;
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl) )
        {
          v14 = (_QWORD *)SystemSettings::Personalization::LockScreenWidgetSetting::WidgetDefinitionId(
                            (__int64)v11,
                            (__int64)v22);
          if ( v14[3] > 7uLL )
          {
            v14 = (_QWORD *)*v14;
          }
          v21.Ptr = v14;
          PersonalizeSettingsTelemetry::LockScreenSettingsListWidgetRemoved<unsigned short const *>((const WCHAR **)&v21);
          std::wstring::_Tidy_deallocate(v22);
        }
        else
        {
          v21.Ptr = (PVOID)winrt::hstring::c_str(a2);
          PersonalizeSettingsTelemetry::LockScreenSettingsListWidgetRemoved<unsigned short const *>((const WCHAR **)&v21);
        }
        if ( v20 )
        {
          winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref((__int64 *)&v20);
        }
        break;
      }
      v3 = 0;
      if ( v20 )
      {
        winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref((__int64 *)&v20);
      }
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_58146768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_58146768>::GetImpl'::`2'::impl) )
    {
      v19 = 0;
      v15 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
              *v5,
              &v19);
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1951LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
          (const char *)(unsigned int)v15,
          v19);
      }
      for ( j = 0; j < v19; ++j )
      {
        v20 = 0LL;
        v17 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                *v5,
                j,
                &v20);
        if ( v17 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1955LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
            (const char *)(unsigned int)v17,
            v19);
        }
        v21.Ptr = (PVOID)v20;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v21);
        SystemSettings::Personalization::SetPositionPropertyForWidget((volatile signed __int32 *)&v21, j);
        if ( v20 )
        {
          winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref((__int64 *)&v20);
        }
      }
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2>::GetImpl'::`2'::impl)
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
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
      v18);
  }
}
