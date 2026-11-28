/*
 * XREFs of ?SetLabelVisible@CCIDGroupControl@@UEAAJH@Z @ 0x18051F490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CCIDGroupControl::SetLabelVisible(CCIDGroupControl *this, int a2)
{
  return DirectUI::Element::SetLayoutPos((CCIDGroupControl *)((char *)this - 200), a2 != 0 ? -1 : -3);
}
