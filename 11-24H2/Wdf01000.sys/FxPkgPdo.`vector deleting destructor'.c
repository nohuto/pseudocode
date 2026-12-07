/*
 * XREFs of ??_EFxPkgPdo@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxPkgPdo@@UEAA@XZ
 *     ??3FxObject@@SAXPEAX@Z
 */

FxPkgPdo *__fastcall FxPkgPdo::`vector deleting destructor'(FxPkgPdo *this, char a2)
{
  FxPkgPdo::~FxPkgPdo(this);
  if ( (a2 & 1) != 0 )
  {
    FxObject::operator delete((char *)this);
  }
  return this;
}
