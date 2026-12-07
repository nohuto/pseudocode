/*
 * XREFs of ??_EFxNPagedLookasideListFromPool@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxNPagedLookasideListFromPool@@MEAA@XZ
 *     ??3FxObject@@SAXPEAX@Z
 */

FxNPagedLookasideListFromPool *__fastcall FxNPagedLookasideListFromPool::`vector deleting destructor'(
        FxNPagedLookasideListFromPool *this,
        char a2)
{
  FxNPagedLookasideListFromPool::~FxNPagedLookasideListFromPool(this);
  if ( (a2 & 1) != 0 )
  {
    FxObject::operator delete((char *)this);
  }
  return this;
}
