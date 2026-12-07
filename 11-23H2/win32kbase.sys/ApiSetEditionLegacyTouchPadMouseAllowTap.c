/*
 * XREFs of ApiSetEditionLegacyTouchPadMouseAllowTap
 * Callers:
 *     ?HandleMouseForLegacyTouchpad@CMouseProcessor@@AEAAXPEAU_MOUSE_INPUT_DATA@@PEAUDEVICEINFO@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 ApiSetEditionLegacyTouchPadMouseAllowTap()
{
  unsigned int v0; // ebx

  v0 = 1;
  if ( qword_1C028EBA0 && (int)qword_1C028EBA0() >= 0 )
  {
    if ( qword_1C028EBA8 )
    {
      return (unsigned int)qword_1C028EBA8();
    }
    else
    {
      return 0;
    }
  }
  return v0;
}
