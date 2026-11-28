/*
 * XREFs of ?InvokeMenuItem@LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@AEAA?AUfire_and_forget@winrt@@XZ @ 0x1801A7D94
 * Callers:
 *     ?Invoke@LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801A7870 (-Invoke@LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 *     SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem::InvokeMenuItem$_InitCoro$2 @ 0x1801A7B8C (SystemSettings--Personalization--LockScreenWidgetDynamicMenuItem--InvokeMenuItem$_InitCoro$2.c)
 */

_BYTE *__fastcall SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem::InvokeMenuItem(
        __int64 a1,
        _BYTE *a2)
{
  void *v4; // rax
  int v6; // [rsp+A8h] [rbp+10h] BYREF

  v4 = operator new(0x70uLL);
  v6 = 0;
  SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem::InvokeMenuItem__InitCoro_2(&v6, (__int64)v4, a2, a1);
  return a2;
}
