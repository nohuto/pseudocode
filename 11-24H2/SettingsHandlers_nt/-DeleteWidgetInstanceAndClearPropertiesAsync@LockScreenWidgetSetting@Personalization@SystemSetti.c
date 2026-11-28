/*
 * XREFs of ?DeleteWidgetInstanceAndClearPropertiesAsync@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAA?AUIAsyncAction@Foundation@Windows@winrt@@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@7@@Z @ 0x18019DF78
 * Callers:
 *     SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync$_ResumeCoro$1 @ 0x18019D330 (SystemSettings--Personalization--LockScreenWidgetSetting--DeleteWidgetAsync$_ResumeCoro$1.c)
 *     SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetInstanceAndClearProperties$_ResumeCoro$1 @ 0x18019DA50 (SystemSettings--Personalization--LockScreenWidgetSetting--DeleteWidgetInstanceAndCl_ea_18019DA50.c)
 * Callees:
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x18004E7B8 (--1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 *     SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetInstanceAndClearPropertiesAsync$_InitCoro$2 @ 0x18019DC1C (SystemSettings--Personalization--LockScreenWidgetSetting--DeleteWidgetInstanceAndCl_ea_18019DC1C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetInstanceAndClearPropertiesAsync(
        __int64 a1,
        __int64 *a2,
        __int64 *a3)
{
  void *v6; // rax
  int v8; // [rsp+188h] [rbp+10h] BYREF
  __int64 *v9; // [rsp+190h] [rbp+18h]

  v9 = a3;
  v6 = operator new(0x130uLL);
  v8 = 0;
  SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetInstanceAndClearPropertiesAsync__InitCoro_2(
    &v8,
    (__int64)v6 + 112,
    a2,
    a3,
    a1);
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)a3);
  return a2;
}
