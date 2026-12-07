/*
 * XREFs of ??1FxPagedObject@@UEAA@XZ
 * Callers:
 *     ??1FxRegKey@@UEAA@XZ
 *     ??_GFxPagedObject@@UEAAPEAXI@Z
 * Callees:
 *     ??1FxObject@@UEAA@XZ
 *     ?FxPoolFree@@YAXPEAX@Z
 */

void __fastcall FxPagedObject::~FxPagedObject(FxPagedObject *this, __int64 a2, unsigned int a3)
{
  MxPagedLock *m_Lock; // rcx

  this->__vftable = (FxPagedObject_vtbl *)FxPagedObject::`vftable';
  m_Lock = this->m_Lock;
  if ( m_Lock )
  {
    FxPoolFree((FX_POOL_TRACKER *)m_Lock);
    this->m_Lock = 0LL;
  }
  FxObject::~FxObject(this, a2, a3);
}
