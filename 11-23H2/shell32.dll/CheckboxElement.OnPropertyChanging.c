/*
 * XREFs of ?OnPropertyChanging@CheckboxElement@@UEAA_NPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ElementSetValue
 */

__int64 __fastcall CheckboxElement::OnPropertyChanging(
        CheckboxElement *this,
        const struct DirectUI::PropertyInfo *a2,
        unsigned int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  if ( (a2 != DirectUI::Element::ContentAlignProp() || (*((_DWORD *)a2 + 2) & 3) != a3)
    && (a2 != (const struct DirectUI::PropertyInfo *)DirectUI::Element::LayoutProp() || (*((_DWORD *)a2 + 2) & 3) != a3) )
  {
    return DirectUI::Element::OnPropertyChanging((__int64)this, (__int64)a2, a3, (__int64)a4, (__int64)a5);
  }
  ElementSetValue(*((_QWORD *)this + 30), (__int64)a2, (__int64)a5, (__int64)this);
  return 0LL;
}
