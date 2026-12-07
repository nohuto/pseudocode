/*
 * XREFs of ?AddToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEAUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@_N@Z
 * Callers:
 *     ?AppendToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z
 *     ?DoGetValueAsyncWork@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAXXZ
 * Callees:
 *     ??$as@UISettingItem@DataModel@SystemSettings@@@?$com_ptr@VLockScreenWidgetSetting@Personalization@SystemSettings@@@winrt@@QEBA?A_PXZ
 *     ?CreateInstance@LockScreenWidgetSetting@Personalization@SystemSettings@@SAJAEAUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@PEAPEAV123@_N@Z
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetsList::AddToLockScreenWidgetSetting(
        SystemSettings::Personalization::LockScreenWidgetsList *this,
        struct winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance *a2,
        char a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // eax
  __int64 v8[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  struct SystemSettings::Personalization::LockScreenWidgetSetting *v10; // [rsp+58h] [rbp+28h] BYREF

  v10 = 0LL;
  v4 = SystemSettings::Personalization::LockScreenWidgetSetting::CreateInstance(a2, &v10, a3);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1051LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
      (const char *)(unsigned int)v4);
LABEL_3:
    if ( v10 )
    {
      winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref((__int64 *)&v10);
    }
    return v5;
  }
  winrt::com_ptr<SystemSettings::Personalization::LockScreenWidgetSetting>::as<SystemSettings::DataModel::ISettingItem>(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v10,
    v8);
  if ( !v8[0] )
  {
    v5 = -2147467262;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1053LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
      (const char *)0x80004002LL);
    goto LABEL_3;
  }
  v7 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
         *((_QWORD *)this + 26),
         0,
         v8[0],
         1);
  v5 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1054LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
      (const char *)(unsigned int)v7);
    winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(v8);
    goto LABEL_3;
  }
  winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(v8);
  if ( v10 )
  {
    winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref((__int64 *)&v10);
  }
  return 0LL;
}
