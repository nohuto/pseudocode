/*
 * XREFs of ?DUI_SetDescendentElementTextWidth@@YAXPEAVElement@DirectUI@@PEBGH@Z @ 0x1801254E4
 * Callers:
 *     ?UpdateSaveDialogLabelsWidth@@YAXPEAVElement@DirectUI@@H@Z @ 0x1801256E0 (-UpdateSaveDialogLabelsWidth@@YAXPEAVElement@DirectUI@@H@Z.c)
 * Callees:
 *     ?DUI_SetAndScalePhysicalInt@@YAXPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z @ 0x1801E01D8 (-DUI_SetAndScalePhysicalInt@@YAXPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z.c)
 */

void __fastcall DUI_SetDescendentElementTextWidth(struct DirectUI::Element *a1, const unsigned __int16 *a2, int a3)
{
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rbx
  const struct DirectUI::PropertyInfo *v7; // rax

  v5 = StrToID(L"SaveDialogLabel");
  Descendent = DirectUI::Element::FindDescendent(a1, v5);
  if ( Descendent )
  {
    v7 = DirectUI::Element::WidthProp();
    DUI_SetAndScalePhysicalInt(Descendent, v7, a3);
  }
}
