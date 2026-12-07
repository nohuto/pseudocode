/*
 * XREFs of ??_EFxPkgPnp@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxPkgPnp@@MEAA@XZ
 *     ??3FxObject@@SAXPEAX@Z
 */

FxPkgPnp *__fastcall FxPkgPnp::`vector deleting destructor'(FxPkgPnp *this, char a2)
{
  FxPkgPnp::~FxPkgPnp(this);
  if ( (a2 & 1) != 0 )
  {
    FxObject::operator delete((char *)this);
  }
  return this;
}
