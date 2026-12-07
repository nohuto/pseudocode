/*
 * XREFs of ?Open@LockScreenWidgetPicker@Personalization@SystemSettings@@IEAA?AUfire_and_forget@winrt@@PEAUHWND__@@@Z
 * Callers:
 *     ?Invoke@LockScreenWidgetPicker@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     SystemSettings::Personalization::LockScreenWidgetPicker::Open$_InitCoro$2
 */

_BYTE *__fastcall SystemSettings::Personalization::LockScreenWidgetPicker::Open(__int64 a1, _BYTE *a2, __int64 a3)
{
  void *v6; // rax
  int v8; // [rsp+2E8h] [rbp+10h] BYREF

  v6 = operator new(657LL);
  v8 = 0;
  SystemSettings::Personalization::LockScreenWidgetPicker::Open__InitCoro_2(&v8, (__int64)v6, a2, a3, a1);
  return a2;
}
