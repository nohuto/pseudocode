/*
 * XREFs of ??_GFxCompanionTarget@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxNonPagedObject@@UEAA@XZ
 *     ?FxPoolFree@@YAXPEAX@Z
 */

FxCompanionTarget *__fastcall FxCompanionTarget::`scalar deleting destructor'(
        FxCompanionTarget *this,
        __int64 a2,
        unsigned int a3)
{
  char v3; // bl
  FxCompanionTarget *v5; // rcx

  v3 = a2;
  this->FxNonPagedObject::FxObject::__vftable = (FxCompanionTarget_vtbl *)FxCompanionTarget::`vftable'{for `FxNonPagedObject'};
  this->IDeviceCompanionCallbacks::__vftable = (IDeviceCompanionCallbacks_vtbl *)FxCompanionTarget::`vftable'{for `IDeviceCompanionCallbacks'};
  FxNonPagedObject::~FxNonPagedObject(this, a2, a3);
  if ( (v3 & 1) != 0 )
  {
    v5 = (FxCompanionTarget *)((char *)this - 48);
    if ( SLOBYTE(this->m_ObjectFlags) >= 0 )
    {
      v5 = this;
    }
    FxPoolFree((FX_POOL_TRACKER *)v5);
  }
  return this;
}
