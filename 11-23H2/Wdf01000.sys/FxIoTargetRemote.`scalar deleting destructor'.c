/*
 * XREFs of ??_GFxIoTargetRemote@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxNonPagedObject@@UEAA@XZ
 *     ?FxPoolFree@@YAXPEAX@Z
 */

FxIoTargetRemote *__fastcall FxIoTargetRemote::`scalar deleting destructor'(
        FxIoTargetRemote *this,
        __int64 a2,
        unsigned int a3)
{
  char v3; // bl
  FxIoTargetRemote *v5; // rcx

  v3 = a2;
  this->__vftable = (FxIoTargetRemote_vtbl *)FxIoTarget::`vftable';
  FxNonPagedObject::~FxNonPagedObject(this, a2, a3);
  if ( (v3 & 1) != 0 )
  {
    v5 = (FxIoTargetRemote *)((char *)this - 48);
    if ( SLOBYTE(this->m_ObjectFlags) >= 0 )
    {
      v5 = this;
    }
    FxPoolFree((FX_POOL_TRACKER *)v5);
  }
  return this;
}
