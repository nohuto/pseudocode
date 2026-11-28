/*
 * XREFs of ?GetAdjacent@AppItemListContainer@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z @ 0x18026F730
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSelection@AppItemListContainer@@QEAAPEAVElement@DirectUI@@XZ @ 0x18026F804 (-GetSelection@AppItemListContainer@@QEAAPEAVElement@DirectUI@@XZ.c)
 */

struct DirectUI::Element *__fastcall AppItemListContainer::GetAdjacent(
        AppItemListContainer *this,
        struct DirectUI::Element *a2,
        int a3,
        const struct DirectUI::NavReference *a4,
        unsigned int a5)
{
  __int64 v9; // rbx
  struct DirectUI::Element *Selection; // rax
  DirectUI::Element *v11; // rcx
  struct DirectUI::Element *v12; // rdx
  DirectUI::Element *v14; // rax

  v9 = 0LL;
  Selection = AppItemListContainer::GetSelection(this);
  v11 = this;
  if ( !Selection )
  {
    v12 = a2;
    return DirectUI::Element::GetAdjacent(v11, v12, a3, a4, a5);
  }
  v14 = AppItemListContainer::GetSelection(this);
  if ( !DirectUI::Element::GetVisible(v14) )
  {
    v12 = 0LL;
LABEL_6:
    v11 = this;
    return DirectUI::Element::GetAdjacent(v11, v12, a3, a4, a5);
  }
  if ( ((a3 - 9) & 0xFFFFFFFD) != 0 )
  {
    v12 = a2;
    goto LABEL_6;
  }
  if ( !a2 )
    return AppItemListContainer::GetSelection(this);
  return (struct DirectUI::Element *)v9;
}
