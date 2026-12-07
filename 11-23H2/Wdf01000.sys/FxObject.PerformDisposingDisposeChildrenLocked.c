/*
 * XREFs of ?PerformDisposingDisposeChildrenLocked@FxObject@@AEAAEEE@Z
 * Callers:
 *     ?DeferredDisposeWorkItem@FxObject@@AEAAXXZ
 *     ?DisposeChildrenWorker@FxObject@@AEAAEW4FxObjectState@@EE@Z
 *     ?PerformEarlyDisposeWorkerAndUnlock@FxObject@@AEAAEEE@Z
 * Callees:
 *     ?DeletedAndDisposedWorkerLocked@FxObject@@AEAAXEE@Z
 *     ?DisposeChildrenWorker@FxObject@@AEAAEW4FxObjectState@@EE@Z
 *     ?SetObjectStateLocked@FxObject@@AEAAXW4FxObjectState@@@Z
 */

unsigned __int8 __fastcall FxObject::PerformDisposingDisposeChildrenLocked(
        FxObject *this,
        KIRQL OldIrql,
        unsigned __int8 CanDefer)
{
  FxObject::SetObjectStateLocked(this, 4u);
  if ( !FxObject::DisposeChildrenWorker(this, 5u, OldIrql, CanDefer) )
  {
    return 0;
  }
  if ( (this->m_ObjectFlags & 0x104) == 0x104 )
  {
    FxObject::DeletedAndDisposedWorkerLocked(this, OldIrql, 0);
  }
  else
  {
    FxObject::SetObjectStateLocked(this, 2u);
  }
  return 1;
}
