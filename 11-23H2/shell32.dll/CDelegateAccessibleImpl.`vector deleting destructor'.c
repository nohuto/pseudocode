/*
 * XREFs of ??_ECDelegateAccessibleImpl@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDelegateAccessibleImpl@@MEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

CDelegateAccessibleImpl *__fastcall CDelegateAccessibleImpl::`vector deleting destructor'(
        CDelegateAccessibleImpl *this,
        char a2)
{
  CDelegateAccessibleImpl::~CDelegateAccessibleImpl(this);
  if ( (a2 & 1) != 0 )
  {
    CZeroInitNew::operator delete(this);
  }
  return this;
}
