/*
 * XREFs of ?Open@LockScreenWidgetPicker@Personalization@SystemSettings@@IEAA?AUfire_and_forget@winrt@@PEAUHWND__@@@Z @ 0x18014D6DC
 * Callers:
 *     ?Invoke@LockScreenWidgetPicker@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18014B2C0 (-Invoke@LockScreenWidgetPicker@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D3A4 (--2@YAPEAX_K@Z.c)
 *     SystemSettings::Personalization::LockScreenWidgetPicker::Open$_InitCoro$2 @ 0x18014CF6C (SystemSettings--Personalization--LockScreenWidgetPicker--Open$_InitCoro$2.c)
 */

_BYTE *__fastcall SystemSettings::Personalization::LockScreenWidgetPicker::Open(__int64 a1, _BYTE *a2, __int64 a3)
{
  char *v6; // rax
  int v8; // [rsp+2E8h] [rbp+10h] BYREF

  v6 = (char *)operator new(0x291uLL);
  v8 = 0;
  SystemSettings::Personalization::LockScreenWidgetPicker::Open__InitCoro_2(&v8, v6, a2, a3, a1);
  return a2;
}
