/*
 * XREFs of ??_GFxCmResList@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxCollection@@UEAA@XZ
 *     ??3FxObject@@SAXPEAX@Z
 */

FxCmResList *__fastcall FxCmResList::`scalar deleting destructor'(FxCmResList *this, char a2)
{
  this->__vftable = (FxCmResList_vtbl *)FxCmResList::`vftable';
  FxCollection::~FxCollection(this);
  if ( (a2 & 1) != 0 )
  {
    FxObject::operator delete((char *)this);
  }
  return this;
}
