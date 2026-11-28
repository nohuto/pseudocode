/*
 * XREFs of ?NotifyWidgetPinned@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAA?AUfire_and_forget@winrt@@XZ @ 0x1801AAC6C
 * Callers:
 *     ?HandleNotification@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z @ 0x1801A4CF0 (-HandleNotification@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAXULockScreenWidg.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 *     SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetPinned$_InitCoro$2 @ 0x1801AA8F4 (SystemSettings--Personalization--LockScreenWidgetSetting--NotifyWidgetPinned$_InitCoro$2.c)
 */

_BYTE *__fastcall SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetPinned(__int64 a1, _BYTE *a2)
{
  void *v4; // rax
  int v6; // [rsp+128h] [rbp+10h] BYREF

  v4 = operator new(0xF0uLL);
  v6 = 0;
  SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetPinned__InitCoro_2(&v6, (__int64)v4, a2, a1);
  return a2;
}
