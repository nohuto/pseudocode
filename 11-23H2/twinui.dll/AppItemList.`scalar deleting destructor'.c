/*
 * XREFs of ??_GAppItemList@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

AppItemList *__fastcall AppItemList::`scalar deleting destructor'(AppItemList *this, char a2)
{
  *(_QWORD *)this = &AppItemList::`vftable';
  DirectUI::Selector::~Selector(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
