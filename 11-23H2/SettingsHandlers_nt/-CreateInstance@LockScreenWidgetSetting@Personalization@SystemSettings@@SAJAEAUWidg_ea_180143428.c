/*
 * XREFs of ?CreateInstance@LockScreenWidgetSetting@Personalization@SystemSettings@@SAJAEAUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@PEAPEAV123@_N@Z @ 0x180143428
 * Callers:
 *     ?AddToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEAUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@_N@Z @ 0x180141B98 (-AddToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@_ea_180141B98.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ @ 0x180114B20 (-add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ.c)
 *     ??$Make@VLockScreenWidgetSetting@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLockScreenWidgetSetting@Personalization@SystemSettings@@@12@XZ @ 0x180137970 (--$Make@VLockScreenWidgetSetting@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-A.c)
 *     ?Initialize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@_N@Z @ 0x18014A050 (-Initialize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJUWidgetIns_ea_18014A050.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::CreateInstance(
        struct winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance *a1,
        struct SystemSettings::Personalization::LockScreenWidgetSetting **a2,
        char a3)
{
  struct SystemSettings::Personalization::LockScreenWidgetSetting *v6; // rbx
  struct SystemSettings::Personalization::LockScreenWidgetSetting *v7; // rcx
  __int64 v9; // r8
  int v10; // eax
  unsigned int v11; // ebx
  struct SystemSettings::Personalization::LockScreenWidgetSetting *v12; // rcx
  _QWORD v13[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  struct SystemSettings::Personalization::LockScreenWidgetSetting *v15; // [rsp+68h] [rbp+38h] BYREF

  Microsoft::WRL::Details::Make<SystemSettings::Personalization::LockScreenWidgetSetting,>((__int64 *)&v15);
  v6 = v15;
  if ( !v15 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x51A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
      (const char *)0x8007000ELL);
    v7 = v15;
    if ( v15 )
      goto LABEL_6;
    return 2147942414LL;
  }
  if ( !a2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x51B,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
      (const char *)0x8007000ELL);
    v7 = v15;
    if ( v15 )
    {
LABEL_6:
      v15 = 0LL;
      (*(void (__fastcall **)(struct SystemSettings::Personalization::LockScreenWidgetSetting *))(*(_QWORD *)v7 + 16LL))(v7);
    }
    return 2147942414LL;
  }
  v13[0] = *(_QWORD *)a1;
  winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)v13);
  LOBYTE(v9) = a3;
  v10 = SystemSettings::Personalization::LockScreenWidgetSetting::Initialize(v6, v13, v9);
  v11 = v10;
  if ( v10 >= 0 )
  {
    *a2 = v15;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x51C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
      (const char *)(unsigned int)v10);
    v12 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      (*(void (__fastcall **)(struct SystemSettings::Personalization::LockScreenWidgetSetting *))(*(_QWORD *)v12 + 16LL))(v12);
    }
    return v11;
  }
}
