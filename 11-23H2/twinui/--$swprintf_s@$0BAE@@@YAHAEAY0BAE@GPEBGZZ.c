/*
 * XREFs of ??$swprintf_s@$0BAE@@@YAHAEAY0BAE@GPEBGZZ @ 0x180260A00
 * Callers:
 *     ?_ToggleOnScreenKeyboard@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18026B230 (-_ToggleOnScreenKeyboard@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_ToggleSpeechRecognition@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18026B2FC (-_ToggleSpeechRecognition@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

int swprintf_s<260>(wchar_t *a1, const wchar_t *a2, ...)
{
  va_list va; // [rsp+40h] [rbp+18h] BYREF

  va_start(va, a2);
  return vswprintf_s(a1, 0x104uLL, a2, va);
}
