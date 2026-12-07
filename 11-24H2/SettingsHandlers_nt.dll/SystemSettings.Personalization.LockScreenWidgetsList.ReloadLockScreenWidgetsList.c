/*
 * XREFs of ?ReloadLockScreenWidgetsList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAA?AUfire_and_forget@winrt@@AEBUhstring@5@@Z
 * Callers:
 *     ?AddWidgetAndPositionToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z
 *     ?HandleNotification@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList$_InitCoro$2
 */

_BYTE *__fastcall SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList(
        __int64 a1,
        _BYTE *a2,
        __int64 a3)
{
  void *v6; // rax
  int v8; // [rsp+268h] [rbp+10h] BYREF

  v6 = operator new(544LL);
  v8 = 0;
  SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList__InitCoro_2(
    &v8,
    (__int64)v6,
    a2,
    a3,
    a1);
  return a2;
}
