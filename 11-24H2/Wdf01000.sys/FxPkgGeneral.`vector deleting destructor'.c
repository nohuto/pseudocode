/*
 * XREFs of ??_EFxPkgGeneral@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxPkgGeneral@@UEAA@XZ
 *     ??3FxObject@@SAXPEAX@Z
 */

FxPkgGeneral *__fastcall FxPkgGeneral::`vector deleting destructor'(FxPkgGeneral *this, char a2)
{
  FxPkgGeneral::~FxPkgGeneral(this);
  if ( (a2 & 1) != 0 )
  {
    FxObject::operator delete((char *)this);
  }
  return this;
}
