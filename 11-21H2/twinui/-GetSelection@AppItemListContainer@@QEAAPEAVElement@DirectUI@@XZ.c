/*
 * XREFs of ?GetSelection@AppItemListContainer@@QEAAPEAVElement@DirectUI@@XZ @ 0x18026F804
 * Callers:
 *     ?GetAdjacent@AppItemListContainer@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z @ 0x18026F730 (-GetAdjacent@AppItemListContainer@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z.c)
 *     ?OnKeyFocusMoved@AppItemListContainer@@UEAAXPEAVElement@DirectUI@@0@Z @ 0x18026F870 (-OnKeyFocusMoved@AppItemListContainer@@UEAAXPEAVElement@DirectUI@@0@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall AppItemListContainer::GetSelection(AppItemListContainer *this)
{
  DirectUI::Value *Value; // rdi
  struct DirectUI::Element *Element; // rbx

  Value = DirectUI::Element::GetValue(
            this,
            (const struct DirectUI::PropertyInfo *(*)(void))AppItemListContainer::SelectionProp,
            2,
            0LL);
  Element = DirectUI::Value::GetElement(Value);
  DirectUI::Value::Release(Value);
  return Element;
}
