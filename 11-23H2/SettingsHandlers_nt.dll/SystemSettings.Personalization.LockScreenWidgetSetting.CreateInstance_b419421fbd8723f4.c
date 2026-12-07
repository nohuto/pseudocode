/*
 * XREFs of ?CreateInstance@LockScreenWidgetSetting@Personalization@SystemSettings@@SAJAEAUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@PEAPEAV123@_N@Z
 * Callers:
 *     ?AddToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEAUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@_N@Z
 * Callees:
 *     ??$Make@VLockScreenWidgetSetting@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLockScreenWidgetSetting@Personalization@SystemSettings@@@12@XZ
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?Initialize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::CreateInstance(
        struct winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance *a1,
        struct SystemSettings::Personalization::LockScreenWidgetSetting **a2,
        char a3)
{
  SystemSettings::Personalization::LockScreenWidgetSetting *v6; // rbx
  SystemSettings::Personalization::LockScreenWidgetSetting *v7; // rcx
  int v9; // eax
  unsigned int v10; // ebx
  SystemSettings::Personalization::LockScreenWidgetSetting *v11; // rcx
  __int64 v12[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  SystemSettings::Personalization::LockScreenWidgetSetting *v14; // [rsp+68h] [rbp+38h] BYREF

  Microsoft::WRL::Details::Make<SystemSettings::Personalization::LockScreenWidgetSetting,>(&v14);
  v6 = v14;
  if ( !v14 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1306LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
      (const char *)0x8007000ELL);
    v7 = v14;
    if ( v14 )
    {
      goto LABEL_6;
    }
    return 2147942414LL;
  }
  if ( !a2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1307LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
      (const char *)0x8007000ELL);
    v7 = v14;
    if ( v14 )
    {
LABEL_6:
      v14 = 0LL;
      (*(void (__fastcall **)(SystemSettings::Personalization::LockScreenWidgetSetting *))(*(_QWORD *)v7 + 16LL))(v7);
    }
    return 2147942414LL;
  }
  v12[0] = *(_QWORD *)a1;
  winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)v12);
  v9 = SystemSettings::Personalization::LockScreenWidgetSetting::Initialize((__int64)v6, v12, a3);
  v10 = v9;
  if ( v9 >= 0 )
  {
    *a2 = v14;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1308LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
      (const char *)(unsigned int)v9);
    v11 = v14;
    if ( v14 )
    {
      v14 = 0LL;
      (*(void (__fastcall **)(SystemSettings::Personalization::LockScreenWidgetSetting *))(*(_QWORD *)v11 + 16LL))(v11);
    }
    return v10;
  }
}
