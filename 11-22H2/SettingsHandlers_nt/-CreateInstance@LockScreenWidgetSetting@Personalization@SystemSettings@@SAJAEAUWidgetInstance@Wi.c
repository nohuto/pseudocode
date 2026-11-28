/*
 * XREFs of ?CreateInstance@LockScreenWidgetSetting@Personalization@SystemSettings@@SAJAEAUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@AEAUWidgetRendererExtension@56789@PEAPEAV123@_N@Z @ 0x1801432B4
 * Callers:
 *     ?AddToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEAUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@AEAUWidgetRendererExtension@56789@_N@Z @ 0x180141A88 (-AddToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEAUWid.c)
 *     ?SetProperty@LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18014F650 (-SetProperty@LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ @ 0x180114B20 (-add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ.c)
 *     ??$Make@VLockScreenWidgetSetting@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLockScreenWidgetSetting@Personalization@SystemSettings@@@12@XZ @ 0x180137970 (--$Make@VLockScreenWidgetSetting@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-A.c)
 *     ?Initialize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@UWidgetRendererExtension@56789@_N@Z @ 0x180149BE8 (-Initialize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJUWidgetInstance@Widgets.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::CreateInstance(
        struct winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance *a1,
        struct winrt::WindowsUdk::UI::Shell::Widgets::WidgetRendererExtension *a2,
        struct SystemSettings::Personalization::LockScreenWidgetSetting **a3,
        char a4)
{
  struct SystemSettings::Personalization::LockScreenWidgetSetting *v8; // rbx
  struct SystemSettings::Personalization::LockScreenWidgetSetting *v9; // rcx
  __int64 v11; // r9
  int v12; // eax
  unsigned int v13; // ebx
  struct SystemSettings::Personalization::LockScreenWidgetSetting *v14; // rcx
  struct SystemSettings::Personalization::LockScreenWidgetSetting *v15; // [rsp+20h] [rbp-20h] BYREF
  __int64 v16; // [rsp+28h] [rbp-18h] BYREF
  _QWORD v17[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  Microsoft::WRL::Details::Make<SystemSettings::Personalization::LockScreenWidgetSetting,>((__int64 *)&v15);
  v8 = v15;
  if ( !v15 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x52D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
      (const char *)0x8007000ELL);
    v9 = v15;
    if ( v15 )
      goto LABEL_6;
    return 2147942414LL;
  }
  if ( !a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x52E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
      (const char *)0x8007000ELL);
    v9 = v15;
    if ( v15 )
    {
LABEL_6:
      v15 = 0LL;
      (*(void (__fastcall **)(struct SystemSettings::Personalization::LockScreenWidgetSetting *))(*(_QWORD *)v9 + 16LL))(v9);
    }
    return 2147942414LL;
  }
  v16 = *(_QWORD *)a2;
  winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)&v16);
  v17[0] = *(_QWORD *)a1;
  winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)v17);
  LOBYTE(v11) = a4;
  v12 = SystemSettings::Personalization::LockScreenWidgetSetting::Initialize(v8, v17, &v16, v11);
  v13 = v12;
  if ( v12 >= 0 )
  {
    *a3 = v15;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x52F,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
      (const char *)(unsigned int)v12);
    v14 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      (*(void (__fastcall **)(struct SystemSettings::Personalization::LockScreenWidgetSetting *))(*(_QWORD *)v14 + 16LL))(v14);
    }
    return v13;
  }
}
