/*
 * XREFs of ?DeleteWidgetAsync@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AUfire_and_forget@winrt@@XZ @ 0x180144174
 * Callers:
 *     ?Delete@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAXXZ @ 0x180143ADC (-Delete@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D3A4 (--2@YAPEAX_K@Z.c)
 *     SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync$_InitCoro$2 @ 0x180143CE4 (SystemSettings--Personalization--LockScreenWidgetSetting--DeleteWidgetAsync$_InitCoro$2.c)
 */

_BYTE *__fastcall SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync(__int64 a1, _BYTE *a2)
{
  char *v4; // rax
  int v6; // [rsp+178h] [rbp+10h] BYREF

  v4 = (char *)operator new(0x139uLL);
  v6 = 0;
  SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync__InitCoro_2(&v6, v4, a2, a1);
  return a2;
}
