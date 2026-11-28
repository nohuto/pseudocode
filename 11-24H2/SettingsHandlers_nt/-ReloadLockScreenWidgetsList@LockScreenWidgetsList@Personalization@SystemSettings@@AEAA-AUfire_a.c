/*
 * XREFs of ?ReloadLockScreenWidgetsList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAA?AUfire_and_forget@winrt@@AEBUhstring@5@@Z @ 0x1801AD504
 * Callers:
 *     ?AddWidgetAndPositionToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z @ 0x180199DAC (-AddWidgetAndPositionToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSetti.c)
 *     ?HandleNotification@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z @ 0x1801A51A0 (-HandleNotification@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAXULockScreenWidget.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 *     SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList$_InitCoro$2 @ 0x1801ACA3C (SystemSettings--Personalization--LockScreenWidgetsList--ReloadLockScreenWidgetsList$_InitCoro$2.c)
 */

_BYTE *__fastcall SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList(
        __int64 a1,
        _BYTE *a2,
        __int64 a3)
{
  char *v6; // rax
  int v8; // [rsp+268h] [rbp+10h] BYREF

  v6 = (char *)operator new(0x220uLL);
  v8 = 0;
  SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList__InitCoro_2(&v8, v6, a2, a3, a1);
  return a2;
}
