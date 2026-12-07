/*
 * XREFs of ??_GFxDisposeList@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxNonPagedObject@@UEAA@XZ
 *     ?FxPoolFree@@YAXPEAX@Z
 */

FxDisposeList *__fastcall FxDisposeList::`scalar deleting destructor'(FxDisposeList *this, __int64 a2, unsigned int a3)
{
  char v3; // bl
  FxDisposeList *v5; // rcx

  v3 = a2;
  this->__vftable = (FxDisposeList_vtbl *)FxDisposeList::`vftable';
  FxNonPagedObject::~FxNonPagedObject(this, a2, a3);
  if ( (v3 & 1) != 0 )
  {
    v5 = (FxDisposeList *)((char *)this - 48);
    if ( SLOBYTE(this->m_ObjectFlags) >= 0 )
    {
      v5 = this;
    }
    FxPoolFree((FX_POOL_TRACKER *)v5);
  }
  return this;
}
