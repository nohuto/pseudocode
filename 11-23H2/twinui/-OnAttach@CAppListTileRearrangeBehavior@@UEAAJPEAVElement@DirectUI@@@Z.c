/*
 * XREFs of ?OnAttach@CAppListTileRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@@Z @ 0x1802C2280
 * Callers:
 *     <none>
 * Callees:
 *     ?OnAttach@CRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@@Z @ 0x1802B8CC0 (-OnAttach@CRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CAppListTileRearrangeBehavior::OnAttach(DirectUI::Element **this, struct DirectUI::Element *a2)
{
  int v3; // ebx
  struct HGADGET__ *DisplayNode; // rax

  v3 = CRearrangeBehavior::OnAttach((CRearrangeBehavior *)this, a2);
  if ( v3 >= 0 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(this[5]);
    SetGadgetStyle(DisplayNode, 0x2000LL, 0x2000LL);
  }
  return (unsigned int)v3;
}
