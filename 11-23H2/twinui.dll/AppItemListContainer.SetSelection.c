/*
 * XREFs of ?SetSelection@AppItemListContainer@@UEAAJPEAVElement@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall AppItemListContainer::SetSelection(AppItemListContainer *this, struct DirectUI::Element *a2)
{
  __int64 ElementRef; // rax
  __int64 v4; // rdi
  unsigned int v6; // ebx

  ElementRef = DirectUI::Value::CreateElementRef((__int64)a2);
  v4 = ElementRef;
  if ( !ElementRef )
  {
    return 2147942414LL;
  }
  v6 = DirectUI::Element::SetValue((__int64)this, (__int64)AppItemListContainer::SelectionProp, 1LL, ElementRef);
  DirectUI::Value::Release(v4);
  return v6;
}
