/*
 * XREFs of ??_GFxSystemThread@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxNonPagedObject@@UEAA@XZ
 *     ?FxPoolFree@@YAXPEAX@Z
 */

FxSystemThread *__fastcall FxSystemThread::`scalar deleting destructor'(
        FxSystemThread *this,
        __int64 a2,
        unsigned int a3)
{
  char v3; // bl
  FxSystemThread *v5; // rcx

  v3 = a2;
  this->__vftable = (FxSystemThread_vtbl *)FxSystemThread::`vftable';
  FxNonPagedObject::~FxNonPagedObject(this, a2, a3);
  if ( (v3 & 1) != 0 )
  {
    v5 = (FxSystemThread *)((char *)this - 48);
    if ( SLOBYTE(this->m_ObjectFlags) >= 0 )
    {
      v5 = this;
    }
    FxPoolFree((FX_POOL_TRACKER *)v5);
  }
  return this;
}
