/*
 * XREFs of ??1FxMemoryBufferFromPool@@MEAA@XZ
 * Callers:
 *     ??_EFxMemoryBufferFromPool@@MEAAPEAXI@Z
 * Callees:
 *     ??1FxObject@@UEAA@XZ
 */

void __fastcall FxMemoryBufferFromPool::~FxMemoryBufferFromPool(FxMemoryBufferFromPool *this)
{
  void *m_Pool; // rcx

  this->FxMemoryObject::FxObject::__vftable = (FxMemoryBufferFromPool_vtbl *)FxMemoryPagedBufferFromPool::`vftable'{for `FxObject'};
  this->FxMemoryObject::IFxMemory::__vftable = (IFxMemory_vtbl *)FxMemoryBufferFromPool::`vftable'{for `IFxMemory'};
  m_Pool = this->m_Pool;
  if ( m_Pool )
  {
    ExFreePoolWithTag(m_Pool, 0);
  }
  FxObject::~FxObject(this);
}
