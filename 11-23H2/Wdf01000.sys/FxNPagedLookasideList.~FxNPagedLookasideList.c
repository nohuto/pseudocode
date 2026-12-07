/*
 * XREFs of ??1FxNPagedLookasideList@@MEAA@XZ
 * Callers:
 *     ??_EFxNPagedLookasideList@@MEAAPEAXI@Z
 * Callees:
 *     ??1FxObject@@UEAA@XZ
 */

void __fastcall FxNPagedLookasideList::~FxNPagedLookasideList(FxNPagedLookasideList *this, __int64 a2, unsigned int a3)
{
  bool v3; // zf

  v3 = this->m_MemoryObjectSize == 0;
  this->__vftable = (FxNPagedLookasideList_vtbl *)FxNPagedLookasideList::`vftable';
  if ( !v3 )
  {
    ExDeleteNPagedLookasideList(&this->m_ObjectLookaside);
  }
  this->__vftable = (FxNPagedLookasideList_vtbl *)FxLookasideList::`vftable';
  FxObject::~FxObject(this, a2, a3);
}
