/*
 * XREFs of ??_EFxWorkItem@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxWorkItem@@UEAA@XZ
 *     ??3FxObject@@SAXPEAX@Z
 */

FxWorkItem *__fastcall FxWorkItem::`vector deleting destructor'(FxWorkItem *this, char a2)
{
  FxWorkItem::~FxWorkItem(this);
  if ( (a2 & 1) != 0 )
  {
    FxObject::operator delete((char *)this);
  }
  return this;
}
