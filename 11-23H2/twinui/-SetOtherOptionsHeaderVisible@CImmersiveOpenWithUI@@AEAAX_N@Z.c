/*
 * XREFs of ?SetOtherOptionsHeaderVisible@CImmersiveOpenWithUI@@AEAAX_N@Z @ 0x1802803F8
 * Callers:
 *     ?_SetLayout@CImmersiveOpenWithUI@@AEAAX_N@Z @ 0x180285B58 (-_SetLayout@CImmersiveOpenWithUI@@AEAAX_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveOpenWithUI::SetOtherOptionsHeaderVisible(DirectUI::Element **this, bool a2)
{
  int v4; // ebx

  v4 = 4 * a2 - 3;
  DirectUI::Element::SetVisible(this[16], a2);
  DirectUI::Element::SetLayoutPos(this[16], v4);
  DirectUI::Element::SetVisible(this[23], a2);
  DirectUI::Element::SetLayoutPos(this[23], v4);
}
