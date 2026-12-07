/*
 * XREFs of ?PerformEarlyDisposeWorkerAndUnlock@FxObject@@AEAAEEE@Z
 * Callers:
 *     ?DisposeChildrenWorker@FxObject@@AEAAEW4FxObjectState@@EE@Z
 *     ?EarlyDispose@FxObject@@QEAAEXZ
 * Callees:
 *     ?PerformDisposingDisposeChildrenLocked@FxObject@@AEAAEEE@Z
 *     ?QueueDeferredDisposeLocked@FxObject@@AEAAXW4FxObjectState@@@Z
 *     ?SetObjectStateLocked@FxObject@@AEAAXW4FxObjectState@@@Z
 *     ?ShouldDeferDisposeLocked@FxObject@@AEAAEPEAE@Z
 */

unsigned __int8 __fastcall FxObject::PerformEarlyDisposeWorkerAndUnlock(
        FxObject *this,
        unsigned __int8 OldIrql,
        unsigned __int8 CanDefer)
{
  unsigned __int8 PreviousIrql; // [rsp+38h] [rbp+10h] BYREF

  PreviousIrql = OldIrql;
  FxObject::SetObjectStateLocked(this, 3u);
  if ( !CanDefer || !FxObject::ShouldDeferDisposeLocked(this, &PreviousIrql) )
  {
    return FxObject::PerformDisposingDisposeChildrenLocked(this, OldIrql, CanDefer);
  }
  FxObject::QueueDeferredDisposeLocked(this, 5u);
  KeReleaseSpinLock(&this->m_SpinLock.m_Lock, OldIrql);
  return 0;
}
