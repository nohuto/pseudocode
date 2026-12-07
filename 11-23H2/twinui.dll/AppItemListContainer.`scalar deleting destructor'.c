/*
 * XREFs of ??_GAppItemListContainer@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

AppItemListContainer *__fastcall AppItemListContainer::`scalar deleting destructor'(
        AppItemListContainer *this,
        char a2)
{
  *(_QWORD *)this = &AppItemListContainer::`vftable';
  DirectUI::Element::~Element((__int64)this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
