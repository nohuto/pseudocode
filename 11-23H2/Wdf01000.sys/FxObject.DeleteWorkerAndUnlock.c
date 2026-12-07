/*
 * XREFs of ?DeleteWorkerAndUnlock@FxObject@@AEAAEEE@Z
 * Callers:
 *     ?DeleteObject@FxObject@@UEAAXXZ
 * Callees:
 *     ?DeletedAndDisposedWorkerLocked@FxObject@@AEAAXEE@Z
 *     ?DisposeChildrenWorker@FxObject@@AEAAEW4FxObjectState@@EE@Z
 *     ?QueueDeferredDisposeLocked@FxObject@@AEAAXW4FxObjectState@@@Z
 *     ?SetObjectStateLocked@FxObject@@AEAAXW4FxObjectState@@@Z
 *     ?ShouldDeferDisposeLocked@FxObject@@AEAAEPEAE@Z
 */

unsigned __int8 __fastcall FxObject::DeleteWorkerAndUnlock(FxObject *this, unsigned __int8 OldIrql, unsigned __int8 a3)
{
  unsigned __int8 PreviousIrql; // [rsp+38h] [rbp+10h] BYREF

  PreviousIrql = OldIrql;
  if ( FxObject::ShouldDeferDisposeLocked(this, &PreviousIrql) )
  {
    FxObject::QueueDeferredDisposeLocked(this, 6u);
    KeReleaseSpinLock(&this->m_SpinLock.m_Lock, OldIrql);
  }
  else
  {
    FxObject::SetObjectStateLocked(this, 9u);
    if ( FxObject::DisposeChildrenWorker(this, 6u, OldIrql, 1u) )
    {
      FxObject::DeletedAndDisposedWorkerLocked(this, OldIrql, 0);
      return 1;
    }
  }
  return 0;
}
