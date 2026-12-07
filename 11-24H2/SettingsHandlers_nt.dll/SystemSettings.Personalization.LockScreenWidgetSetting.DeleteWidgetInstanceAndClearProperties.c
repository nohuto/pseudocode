/*
 * XREFs of ?DeleteWidgetInstanceAndClearProperties@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AUfire_and_forget@winrt@@XZ
 * Callers:
 *     ?AddWidgetAndPositionToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetInstanceAndClearProperties$_InitCoro$2
 */

_BYTE *__fastcall SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetInstanceAndClearProperties(
        __int64 a1,
        _BYTE *a2)
{
  void *v4; // rax
  int v6; // [rsp+98h] [rbp+10h] BYREF

  v4 = operator new(96LL);
  v6 = 0;
  SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetInstanceAndClearProperties__InitCoro_2(
    &v6,
    (__int64)v4,
    a2,
    a1);
  return a2;
}
