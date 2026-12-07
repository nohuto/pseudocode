/*
 * XREFs of ??_EFxPkgIo@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxPkgIo@@UEAA@XZ
 *     ??3FxObject@@SAXPEAX@Z
 */

FxPkgIo *__fastcall FxPkgIo::`vector deleting destructor'(FxPkgIo *this, char a2)
{
  FxPkgIo::~FxPkgIo(this);
  if ( (a2 & 1) != 0 )
  {
    FxObject::operator delete((char *)this);
  }
  return this;
}
