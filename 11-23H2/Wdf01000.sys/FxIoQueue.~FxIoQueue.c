/*
 * XREFs of ??1FxIoQueue@@UEAA@XZ
 * Callers:
 *     ??_EFxIoQueue@@UEAAPEAXI@Z
 * Callees:
 *     ??1FxCallbackMutexLock@@UEAA@XZ
 *     ??1FxCallbackSpinLock@@UEAA@XZ
 *     ??1FxNonPagedObject@@UEAA@XZ
 */

void __fastcall FxIoQueue::~FxIoQueue(FxIoQueue *this)
{
  bool v1; // zf
  __int64 v3; // rdx
  unsigned int v4; // r8d

  v1 = this->m_PkgIo == 0LL;
  this->FxNonPagedObject::FxObject::__vftable = (FxIoQueue_vtbl *)FxIoQueue::`vftable'{for `FxNonPagedObject'};
  this->IFxHasCallbacks::__vftable = (IFxHasCallbacks_vtbl *)FxIoQueue::`vftable'{for `IFxHasCallbacks'};
  if ( !v1 )
  {
    this->m_PkgIo = 0LL;
  }
  FxCallbackMutexLock::~FxCallbackMutexLock(&this->m_CallbackMutexLock);
  FxCallbackSpinLock::~FxCallbackSpinLock(&this->m_CallbackSpinLock);
  FxNonPagedObject::~FxNonPagedObject(this, v3, v4);
}
