/*
 * XREFs of ??_ECSHAccessibleHWNDBase@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSHAccessibleHWNDBase@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CSHAccessibleHWNDBase *__fastcall CSHAccessibleHWNDBase::`vector deleting destructor'(
        CSHAccessibleHWNDBase *this,
        char a2)
{
  CSHAccessibleHWNDBase::~CSHAccessibleHWNDBase(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
