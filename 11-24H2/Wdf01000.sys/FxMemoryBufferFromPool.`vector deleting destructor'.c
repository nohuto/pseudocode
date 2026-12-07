/*
 * XREFs of ??_EFxMemoryBufferFromPool@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxMemoryBufferFromPool@@MEAA@XZ
 *     ??3FxObject@@SAXPEAX@Z
 */

FxMemoryPagedBufferFromPool *__fastcall FxMemoryBufferFromPool::`vector deleting destructor'(
        FxMemoryPagedBufferFromPool *this,
        char a2)
{
  FxMemoryBufferFromPool::~FxMemoryBufferFromPool(this);
  if ( (a2 & 1) != 0 )
  {
    FxObject::operator delete((char *)this);
  }
  return this;
}
