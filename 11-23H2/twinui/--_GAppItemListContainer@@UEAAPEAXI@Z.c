/*
 * XREFs of ??_GAppItemListContainer@@UEAAPEAXI@Z @ 0x180286A80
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
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
