/*
 * XREFs of ?GetSelection@AppItemListContainer@@QEAAPEAVElement@DirectUI@@XZ
 * Callers:
 *     ?GetAdjacent@AppItemListContainer@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z
 *     ?OnKeyFocusMoved@AppItemListContainer@@UEAAXPEAVElement@DirectUI@@0@Z
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall AppItemListContainer::GetSelection(AppItemListContainer *this)
{
  __int64 Value; // rdi
  __int64 Element; // rbx

  Value = DirectUI::Element::GetValue((__int64)this, (__int64)AppItemListContainer::SelectionProp, 2LL, 0LL);
  Element = DirectUI::Value::GetElement(Value);
  DirectUI::Value::Release(Value);
  return (struct DirectUI::Element *)Element;
}
