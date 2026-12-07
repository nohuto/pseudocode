/*
 * XREFs of ??_ECDrvExtIconBase@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDrvExtIconBase@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CDrvExtIconBase *__fastcall CDrvExtIconBase::`vector deleting destructor'(CDrvExtIconBase *this, char a2)
{
  CDrvExtIconBase::~CDrvExtIconBase(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
