/*
 * XREFs of ?DeleteWidgetAsync@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AUfire_and_forget@winrt@@XZ
 * Callers:
 *     ?Delete@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAXXZ
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync$_InitCoro$2
 */

_BYTE *__fastcall SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync(__int64 a1, _BYTE *a2)
{
  void *v4; // rax
  int v6; // [rsp+178h] [rbp+10h] BYREF

  v4 = operator new(313LL);
  v6 = 0;
  SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync__InitCoro_2(&v6, (__int64)v4, a2, a1);
  return a2;
}
