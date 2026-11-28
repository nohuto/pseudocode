/*
 * XREFs of ?HandleNotification@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z @ 0x1801A51A0
 * Callers:
 *     <none>
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x180038968 (--0hstring@winrt@@QEAA@PEBG@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180056E80 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18015C1BC (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x18016B41C (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     ??$LockScreenWidgetPinnedWithLaunchId@PEBGPEBG@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG0@Z @ 0x18018BC90 (--$LockScreenWidgetPinnedWithLaunchId@PEBGPEBG@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG0@Z.c)
 *     ??1LockScreenWidgetsListHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18019802C (--1LockScreenWidgetsListHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ??1LockScreenWidgetsNotification@Personalization@SystemSettings@@QEAA@XZ @ 0x180198058 (--1LockScreenWidgetsNotification@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ?AddWidgetAndPositionToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z @ 0x180199DAC (-AddWidgetAndPositionToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSetti.c)
 *     ?AppendToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z @ 0x18019AEB4 (-AppendToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBU.c)
 *     ?MoveWidget@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEBUhstring@winrt@@_N@Z @ 0x1801A9B14 (-MoveWidget@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEBUhstring@winrt@@_N@Z.c)
 *     ?ReloadLockScreenWidgetsList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAA?AUfire_and_forget@winrt@@AEBUhstring@5@@Z @ 0x1801AD504 (-ReloadLockScreenWidgetsList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAA-AUfire_a.c)
 *     ?RemoveFromLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z @ 0x1801AD7B8 (-RemoveFromLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAE.c)
 *     ?SetTrackingValuesOnSingleton@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXXZ @ 0x1801AF678 (-SetTrackingValuesOnSingleton@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXXZ.c)
 *     ?SetWidgetPositionBasedOnCurrentList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z @ 0x1801AFC20 (-SetWidgetPositionBasedOnCurrentList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAX.c)
 *     ?StartActivity@LockScreenWidgetsListHandleNotification@PersonalizeSettingsTelemetry@@QEAAXK@Z @ 0x1801AFF9C (-StartActivity@LockScreenWidgetsListHandleNotification@PersonalizeSettingsTelemetry@@QEAAXK@Z.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801B0A90 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorT.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NXZ @ 0x1801B36E0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LockReliabilityMeasuresWave3@@@details@wil@@QEAA_NXZ @ 0x1801B3BD4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_LockReliabilityMeasu_ea_1801B3BD4.c)
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ @ 0x1801E40EC (-GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Personalization::LockScreenWidgetsList::HandleNotification(__int64 a1, void **a2)
{
  unsigned int v4; // ebx
  unsigned int v5; // r8d
  SystemSettings::DataModel::CSettingBase *v6; // rcx
  bool v7; // r8
  const WCHAR *v8; // rdx
  SystemSettings::Personalization::LockScreenWidgetsList *v9; // rsi
  char IsEnabled; // al
  const struct winrt::hstring *v11; // rdx
  unsigned int v12; // r8d
  unsigned int v13; // r8d
  SystemSettings::Personalization::LockScreenWidgetsList *v14; // rsi
  unsigned int v15; // r8d
  unsigned int v16; // r8d
  unsigned int v17; // r8d
  _BYTE v18[8]; // [rsp+20h] [rbp-E0h] BYREF
  const WCHAR *v19; // [rsp+28h] [rbp-D8h] BYREF
  const WCHAR *v20; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v21[42]; // [rsp+40h] [rbp-C0h] BYREF

  v4 = *(_DWORD *)a2;
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v21,
    (__int64)"LockScreenWidgetsListHandleNotification");
  v21[0] = &PersonalizeSettingsTelemetry::LockScreenWidgetsListHandleNotification::`vftable';
  PersonalizeSettingsTelemetry::LockScreenWidgetsListHandleNotification::StartActivity(
    (PersonalizeSettingsTelemetry::LockScreenWidgetsListHandleNotification *)v21,
    v4);
  switch ( *(_DWORD *)a2 )
  {
    case 1:
      v6 = (SystemSettings::DataModel::CSettingBase *)(a1 - 232);
LABEL_15:
      v8 = (const WCHAR *)&stru_180351100;
      goto LABEL_16;
    case 3:
      v7 = 1;
LABEL_7:
      SystemSettings::Personalization::LockScreenWidgetsList::MoveWidget(
        (SystemSettings::Personalization::LockScreenWidgetsList *)(a1 - 232),
        (const struct winrt::hstring *)(a2 + 1),
        v7);
      v8 = L"Value";
      v6 = (SystemSettings::DataModel::CSettingBase *)(a1 - 232);
LABEL_16:
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, v8, v5);
      break;
    case 4:
      v7 = 0;
      goto LABEL_7;
    case 5:
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave3>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave3>::GetImpl'::`2'::impl)
        && a2[3] )
      {
        v19 = winrt::hstring::c_str((winrt::hstring *)(a2 + 3));
        v20 = winrt::hstring::c_str((winrt::hstring *)(a2 + 2));
        PersonalizeSettingsTelemetry::LockScreenWidgetPinnedWithLaunchId<unsigned short const *,unsigned short const *>(
          &v20,
          &v19);
      }
      v9 = (SystemSettings::Personalization::LockScreenWidgetsList *)(a1 - 232);
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl);
      v11 = (const struct winrt::hstring *)(a2 + 1);
      if ( !IsEnabled )
      {
        SystemSettings::Personalization::LockScreenWidgetsList::AppendToLockScreenWidgetSetting(v9, v11);
        SystemSettings::Personalization::LockScreenWidgetsList::SetTrackingValuesOnSingleton(v9);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v9, L"PossibleValues", v12);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v9, L"Value", v13);
        v6 = v9;
        goto LABEL_15;
      }
      SystemSettings::Personalization::LockScreenWidgetsList::AddWidgetAndPositionToLockScreenWidgetSetting(v9, v11);
      break;
    case 6:
      v14 = (SystemSettings::Personalization::LockScreenWidgetsList *)(a1 - 232);
      SystemSettings::Personalization::LockScreenWidgetsList::RemoveFromLockScreenWidgetSetting(
        v14,
        (const struct winrt::hstring *)(a2 + 1));
      SystemSettings::Personalization::LockScreenWidgetsList::SetTrackingValuesOnSingleton(v14);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v14, L"PossibleValues", v15);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v14, L"Value", v16);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v14, (const WCHAR *)&stru_180351100, v17);
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl)
        && *((_BYTE *)SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance() + 237) )
      {
        winrt::hstring::hstring((winrt::hstring *)&v19, (const unsigned __int16 *)&LocaleName);
        SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList(v14, v18, &v19);
        winrt::handle_type<winrt::impl::hstring_traits>::close((void **)&v19);
      }
      break;
    default:
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl)
        && *(_DWORD *)a2 == 9 )
      {
        SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList(a1 - 232, v18, a2 + 1);
      }
      else if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl)
             && *(_DWORD *)a2 == 8 )
      {
        SystemSettings::Personalization::LockScreenWidgetsList::SetWidgetPositionBasedOnCurrentList(
          (SystemSettings::Personalization::LockScreenWidgetsList *)(a1 - 232),
          (const struct winrt::hstring *)(a2 + 1));
      }
      break;
  }
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v21,
    0LL);
  PersonalizeSettingsTelemetry::LockScreenWidgetsListHandleNotification::~LockScreenWidgetsListHandleNotification((PersonalizeSettingsTelemetry::LockScreenWidgetsListHandleNotification *)v21);
  SystemSettings::Personalization::LockScreenWidgetsNotification::~LockScreenWidgetsNotification(a2);
}
