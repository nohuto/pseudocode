/*
 * XREFs of ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x180303F6C
 * Callers:
 *     ??1?$CSafeElementPtr@VElement@DirectUI@@@@QEAA@XZ @ 0x1802F8660 (--1-$CSafeElementPtr@VElement@DirectUI@@@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CSafeElementPtr<DirectUI::Element>::Unassign(struct DirectUI::IElementListener *a1)
{
  DirectUI::Element *v2; // rcx

  v2 = (DirectUI::Element *)*((_QWORD *)a1 + 1);
  if ( v2 )
  {
    DirectUI::Element::RemoveListener(v2, a1);
    *((_QWORD *)a1 + 1) = 0LL;
  }
}
