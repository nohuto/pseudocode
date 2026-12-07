/*
 * XREFs of ??1FxNPagedLookasideListFromPool@@MEAA@XZ
 * Callers:
 *     ??_EFxNPagedLookasideListFromPool@@MEAAPEAXI@Z
 * Callees:
 *     ??1FxObject@@UEAA@XZ
 */

void __fastcall FxNPagedLookasideListFromPool::~FxNPagedLookasideListFromPool(
        FxNPagedLookasideListFromPool *this,
        __int64 a2,
        unsigned int a3)
{
  bool v3; // zf

  v3 = this->m_MemoryObjectSize == 0;
  this->__vftable = (FxNPagedLookasideListFromPool_vtbl *)FxNPagedLookasideListFromPool::`vftable';
  if ( !v3 )
  {
    ExDeleteNPagedLookasideList(&this->m_ObjectLookaside);
  }
  if ( this->m_BufferSize )
  {
    ExDeleteNPagedLookasideList(&this->m_PoolLookaside);
  }
  this->__vftable = (FxNPagedLookasideListFromPool_vtbl *)FxLookasideList::`vftable';
  FxObject::~FxObject(this, a2, a3);
}
