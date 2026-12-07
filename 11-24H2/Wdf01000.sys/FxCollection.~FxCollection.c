/*
 * XREFs of ??1FxCollection@@UEAA@XZ
 * Callers:
 *     ??_EFxIoResList@@UEAAPEAXI@Z
 *     ??_GFxCmResList@@MEAAPEAXI@Z
 * Callees:
 *     ??1FxNonPagedObject@@UEAA@XZ
 *     ?Clear@FxCollectionInternal@@QEAAXXZ
 */

void __fastcall FxCollection::~FxCollection(FxCollection *this)
{
  this->__vftable = (FxCollection_vtbl *)FxIoResList::`vftable';
  FxCollectionInternal::Clear(&this->FxCollectionInternal);
  FxCollectionInternal::Clear(&this->FxCollectionInternal);
  FxNonPagedObject::~FxNonPagedObject(this);
}
