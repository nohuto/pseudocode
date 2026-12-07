/*
 * XREFs of ?CreateInstance@LockScreenWidgetSetting@Personalization@SystemSettings@@SAJAEAUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@AEAUWidgetRendererExtension@56789@PEAPEAV123@_N@Z
 * Callers:
 *     ?AddToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEAUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@AEAUWidgetRendererExtension@56789@_N@Z
 *     ?SetProperty@LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 * Callees:
 *     ??$Make@VLockScreenWidgetSetting@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLockScreenWidgetSetting@Personalization@SystemSettings@@@12@XZ
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?Initialize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@UWidgetRendererExtension@56789@_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::CreateInstance(
        struct winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance *a1,
        struct winrt::WindowsUdk::UI::Shell::Widgets::WidgetRendererExtension *a2,
        struct SystemSettings::Personalization::LockScreenWidgetSetting **a3,
        char a4)
{
  SystemSettings::Personalization::LockScreenWidgetSetting *v8; // rbx
  SystemSettings::Personalization::LockScreenWidgetSetting *v9; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  SystemSettings::Personalization::LockScreenWidgetSetting *v13; // rcx
  SystemSettings::Personalization::LockScreenWidgetSetting *v14; // [rsp+20h] [rbp-20h] BYREF
  __int64 v15; // [rsp+28h] [rbp-18h] BYREF
  __int64 v16[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  Microsoft::WRL::Details::Make<SystemSettings::Personalization::LockScreenWidgetSetting,>(&v14);
  v8 = v14;
  if ( !v14 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1325LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
      (const char *)0x8007000ELL);
    v9 = v14;
    if ( v14 )
    {
      goto LABEL_6;
    }
    return 2147942414LL;
  }
  if ( !a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1326LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
      (const char *)0x8007000ELL);
    v9 = v14;
    if ( v14 )
    {
LABEL_6:
      v14 = 0LL;
      (*(void (__fastcall **)(SystemSettings::Personalization::LockScreenWidgetSetting *))(*(_QWORD *)v9 + 16LL))(v9);
    }
    return 2147942414LL;
  }
  v15 = *(_QWORD *)a2;
  winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)&v15);
  v16[0] = *(_QWORD *)a1;
  winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)v16);
  v11 = SystemSettings::Personalization::LockScreenWidgetSetting::Initialize((__int64)v8, v16, &v15, a4);
  v12 = v11;
  if ( v11 >= 0 )
  {
    *a3 = v14;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1327LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
      (const char *)(unsigned int)v11);
    v13 = v14;
    if ( v14 )
    {
      v14 = 0LL;
      (*(void (__fastcall **)(SystemSettings::Personalization::LockScreenWidgetSetting *))(*(_QWORD *)v13 + 16LL))(v13);
    }
    return v12;
  }
}
