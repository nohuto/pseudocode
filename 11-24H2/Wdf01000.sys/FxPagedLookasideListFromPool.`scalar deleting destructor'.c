/*
 * XREFs of ??_GFxPagedLookasideListFromPool@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxPagedLookasideListFromPool@@MEAA@XZ
 *     ??3FxObject@@SAXPEAX@Z
 */

FxPagedLookasideListFromPool *__fastcall FxPagedLookasideListFromPool::`scalar deleting destructor'(
        FxPagedLookasideListFromPool *this,
        char a2)
{
  FxPagedLookasideListFromPool::~FxPagedLookasideListFromPool(this);
  if ( (a2 & 1) != 0 )
  {
    FxObject::operator delete((char *)this);
  }
  return this;
}
