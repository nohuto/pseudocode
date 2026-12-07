/*
 * XREFs of ?DeletedAndDisposedWorkerLocked@FxObject@@AEAAXEE@Z
 * Callers:
 *     ?CompleteInternal@FxRequest@@AEAAJJ@Z
 *     ?DeferredDisposeWorkItem@FxObject@@AEAAXXZ
 *     ?DeleteEarlyDisposedObject@FxObject@@IEAAXXZ
 *     ?DeleteObject@FxObject@@UEAAXXZ
 *     ?DeleteWorkerAndUnlock@FxObject@@AEAAEEE@Z
 *     ?DestroyChildren@FxObject@@IEAAXXZ
 *     ?PerformDisposingDisposeChildrenLocked@FxObject@@AEAAEEE@Z
 * Callees:
 *     ?DestroyChildren@FxObject@@IEAAXXZ
 *     ?SetObjectStateLocked@FxObject@@AEAAXW4FxObjectState@@@Z
 *     _guard_dispatch_icall_nop
 */

void __fastcall FxObject::DeletedAndDisposedWorkerLocked(FxObject *this, KIRQL OldIrql, unsigned __int8 Unlock)
{
  FxObject::SetObjectStateLocked(this, 0xAu);
  if ( Unlock )
  {
    KeReleaseSpinLock(&this->m_SpinLock.m_Lock, OldIrql);
  }
  FxObject::DestroyChildren(this);
  this->Release(this, 0LL, 1246, "minkernel\\wdf\\framework\\shared\\object\\fxobjectstatemachine.cpp");
}
