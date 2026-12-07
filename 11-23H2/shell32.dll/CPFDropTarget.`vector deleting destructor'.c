/*
 * XREFs of ??_ECPFDropTarget@@EEAAPEAXI@Z
 * Callers:
 *     ?Release@CPFDropTarget@@UEAAKXZ
 * Callees:
 *     ??1CPFDropTarget@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CPFDropTarget *__fastcall CPFDropTarget::`vector deleting destructor'(CPFDropTarget *this, char a2)
{
  CPFDropTarget::~CPFDropTarget(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
