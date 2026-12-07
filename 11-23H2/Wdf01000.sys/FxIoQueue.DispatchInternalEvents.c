/*
 * XREFs of ?DispatchInternalEvents@FxIoQueue@@QEAAXE@Z
 * Callers:
 *     ?CancelForDriver@FxIoQueue@@QEAAXPEAVFxRequest@@@Z
 *     ?CancelForQueue@FxIoQueue@@QEAAXPEAVFxRequest@@E@Z
 *     ?ForwardRequestWorker@FxIoQueue@@QEAAJPEAVFxRequest@@PEAV1@@Z
 *     ?Release@FxRequest@@UEAAKPEAXJPEBD@Z
 *     ?RequestCompletedCallback@FxIoQueue@@QEAAXPEAVFxRequest@@@Z
 * Callees:
 *     ?DispatchEvents@FxIoQueue@@QEAAEEPEAVFxRequest@@@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 */

void __fastcall FxIoQueue::DispatchInternalEvents(
        FxIoQueue *this,
        KIRQL PreviousIrql,
        unsigned __int8 a3,
        unsigned __int16 a4)
{
  if ( this->m_Dispatching )
  {
    FxNonPagedObject::Unlock(this, PreviousIrql, a3);
  }
  else
  {
    FxIoQueue::DispatchEvents(this, PreviousIrql, 0LL, a4);
  }
}
