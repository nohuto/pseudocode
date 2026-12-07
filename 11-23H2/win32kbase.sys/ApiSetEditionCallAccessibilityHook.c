/*
 * XREFs of ApiSetEditionCallAccessibilityHook
 * Callers:
 *     ?SpiSetFilterKeys@@YAHKPEAXHHPEAH@Z
 *     ?SpiSetStickyKeys@@YAHKPEAXHHPEAH@Z
 *     ?SpiSetToggleKeys@@YAHKPEAXHHPEAH@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall ApiSetEditionCallAccessibilityHook(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( qword_1C028DD18 && (int)qword_1C028DD18() >= 0 && qword_1C028DD20 )
  {
    return (unsigned int)qword_1C028DD20(a1);
  }
  return v1;
}
