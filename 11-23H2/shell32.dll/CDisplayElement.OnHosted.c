/*
 * XREFs of ?OnHosted@CDisplayElement@@UEAAXPEAVElement@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdatePropertyPosFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z
 */

void __fastcall CDisplayElement::OnHosted(struct IPropertyControlBase **this, struct DirectUI::Element *a2)
{
  struct IPropertyControlBase *v3; // rcx

  DirectUI::Element::OnHosted((DirectUI::Element *)this, a2);
  v3 = this[28];
  if ( v3 )
  {
    UpdatePropertyPosFlagsFromElement(v3, (struct DirectUI::Element *)this);
  }
}
