/*
 * XREFs of ??_GFxDisposeList@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxNonPagedObject@@UEAA@XZ
 *     ??3FxObject@@SAXPEAX@Z
 */

FxDisposeList *__fastcall FxDisposeList::`scalar deleting destructor'(FxDisposeList *this, char a2)
{
  this->__vftable = (FxDisposeList_vtbl *)FxDisposeList::`vftable';
  FxNonPagedObject::~FxNonPagedObject(this);
  if ( (a2 & 1) != 0 )
  {
    FxObject::operator delete((char *)this);
  }
  return this;
}
