/*
 * XREFs of ??_ECSHAccessibleBase@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSHAccessibleBase@@UEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

CSHAccessibleBase *__fastcall CSHAccessibleBase::`vector deleting destructor'(CSHAccessibleBase *this, char a2)
{
  CSHAccessibleBase::~CSHAccessibleBase(this);
  if ( (a2 & 1) != 0 )
  {
    CZeroInitNew::operator delete(this);
  }
  return this;
}
