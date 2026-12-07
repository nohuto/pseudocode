/*
 * XREFs of ?GetAdjacent@AppItemListContainer@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSelection@AppItemListContainer@@QEAAPEAVElement@DirectUI@@XZ
 */

struct DirectUI::Element *__fastcall AppItemListContainer::GetAdjacent(
        AppItemListContainer *this,
        struct DirectUI::Element *a2,
        unsigned int a3,
        const struct DirectUI::NavReference *a4,
        unsigned int a5)
{
  __int64 v9; // rbx
  struct DirectUI::Element *Selection; // rax
  AppItemListContainer *v11; // rcx
  struct DirectUI::Element *v12; // rdx
  struct DirectUI::Element *v14; // rax
  __int64 v16; // [rsp+20h] [rbp-18h]

  v9 = 0LL;
  Selection = AppItemListContainer::GetSelection(this);
  v11 = this;
  if ( !Selection )
  {
    v12 = a2;
LABEL_3:
    LODWORD(v16) = a5;
    return (struct DirectUI::Element *)DirectUI::Element::GetAdjacent((__int64)v11, (__int64)v12, a3, (__int64)a4, v16);
  }
  v14 = AppItemListContainer::GetSelection(this);
  if ( !(unsigned __int8)DirectUI::Element::GetVisible((__int64)v14) )
  {
    v12 = 0LL;
LABEL_6:
    v11 = this;
    goto LABEL_3;
  }
  if ( ((a3 - 9) & 0xFFFFFFFD) != 0 )
  {
    v12 = a2;
    goto LABEL_6;
  }
  if ( !a2 )
  {
    return AppItemListContainer::GetSelection(this);
  }
  return (struct DirectUI::Element *)v9;
}
