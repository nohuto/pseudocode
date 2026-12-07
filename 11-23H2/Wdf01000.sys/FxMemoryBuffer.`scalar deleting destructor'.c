/*
 * XREFs of ??_GFxMemoryBuffer@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxObject@@UEAA@XZ
 *     ?FxPoolFree@@YAXPEAX@Z
 */

FxMemoryBuffer *__fastcall FxMemoryBuffer::`scalar deleting destructor'(
        FxMemoryBuffer *this,
        __int64 a2,
        unsigned int a3)
{
  char v3; // bl
  FX_POOL_TRACKER *p_m_ChildEntry; // rcx

  v3 = a2;
  this->FxMemoryObject::FxObject::__vftable = (FxMemoryBuffer_vtbl *)FxMemoryBuffer::`vftable'{for `FxObject'};
  this->FxMemoryObject::IFxMemory::__vftable = (IFxMemory_vtbl *)FxMemoryBufferFromLookaside::`vftable'{for `IFxMemory'};
  FxObject::~FxObject(this, a2, a3);
  if ( (v3 & 1) != 0 )
  {
    p_m_ChildEntry = (FX_POOL_TRACKER *)&this[-1].m_ChildEntry;
    if ( SLOBYTE(this->m_ObjectFlags) >= 0 )
    {
      p_m_ChildEntry = (FX_POOL_TRACKER *)this;
    }
    FxPoolFree(p_m_ChildEntry);
  }
  return this;
}
