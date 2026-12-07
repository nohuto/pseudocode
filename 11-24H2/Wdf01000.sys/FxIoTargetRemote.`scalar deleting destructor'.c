/*
 * XREFs of ??_GFxIoTargetRemote@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxNonPagedObject@@UEAA@XZ
 *     ??3FxObject@@SAXPEAX@Z
 */

FxIoTargetRemote *__fastcall FxIoTargetRemote::`scalar deleting destructor'(FxIoTargetRemote *this, char a2)
{
  this->__vftable = (FxIoTargetRemote_vtbl *)FxIoTarget::`vftable';
  FxNonPagedObject::~FxNonPagedObject(this);
  if ( (a2 & 1) != 0 )
  {
    FxObject::operator delete((char *)this);
  }
  return this;
}
