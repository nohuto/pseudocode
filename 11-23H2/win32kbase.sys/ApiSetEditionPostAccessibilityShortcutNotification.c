/*
 * XREFs of ApiSetEditionPostAccessibilityShortcutNotification
 * Callers:
 *     ?FKActivationTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?HighContrastHotKey@@YAHPEAUtagKE@@KH@Z
 *     ?MouseKeys@@YAHPEAUtagKE@@KH@Z
 *     ?xxxStickyKeys@@YAHPEAUtagKE@@KH@Z
 *     ?xxxToggleKeysTimer@@YAXPEAUtagWND@@I_K_J@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*__fastcall ApiSetEditionPostAccessibilityShortcutNotification(unsigned int a1))(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028DD28;
  if ( qword_1C028DD28 )
  {
    result = (__int64 (*)(void))qword_1C028DD28();
    if ( (int)result >= 0 )
    {
      result = (__int64 (*)(void))qword_1C028DD30;
      if ( qword_1C028DD30 )
      {
        return (__int64 (*)(void))qword_1C028DD30(a1);
      }
    }
  }
  return result;
}
