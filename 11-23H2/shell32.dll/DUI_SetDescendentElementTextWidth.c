/*
 * XREFs of ?DUI_SetDescendentElementTextWidth@@YAXPEAVElement@DirectUI@@PEBGH@Z
 * Callers:
 *     ?UpdateSaveDialogLabelsWidth@@YAXPEAVElement@DirectUI@@H@Z
 * Callees:
 *     ?DUI_SetAndScalePhysicalInt@@YAXPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z
 */

void __fastcall DUI_SetDescendentElementTextWidth(struct DirectUI::Element *a1, const unsigned __int16 *a2, int a3)
{
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rbx
  const struct DirectUI::PropertyInfo *v7; // rax

  v5 = StrToID((__int64)L"SaveDialogLabel");
  Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)a1, v5);
  if ( Descendent )
  {
    v7 = DirectUI::Element::WidthProp();
    DUI_SetAndScalePhysicalInt(Descendent, v7, a3);
  }
}
