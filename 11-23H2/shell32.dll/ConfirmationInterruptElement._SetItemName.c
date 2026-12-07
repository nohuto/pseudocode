/*
 * XREFs of ?_SetItemName@ConfirmationInterruptElement@@AEAAJPEAUIShellItem@@@Z
 * Callers:
 *     ?_Initialize@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@@Z
 * Callees:
 *     ?SetElementPropertyPathFromItem@@YAJPEAVElement@DirectUI@@PEBUPropertyInfo@2@PEAUIShellItem@@W4_SIGDN@@@Z
 */

__int64 __fastcall ConfirmationInterruptElement::_SetItemName(
        ConfirmationInterruptElement *this,
        struct IShellItem *a2)
{
  const struct DirectUI::PropertyInfo *v4; // rdi
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax

  v4 = DirectUI::Element::ContentProp();
  v5 = StrToID((__int64)L"eltItemName");
  Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v5);
  return SetElementPropertyPathFromItem(Descendent, v4, a2, 0x80031001);
}
