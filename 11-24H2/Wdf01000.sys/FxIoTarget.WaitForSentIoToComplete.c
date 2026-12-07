/*
 * XREFs of ?WaitForSentIoToComplete@FxIoTarget@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?EnterCRAndWaitAndLeave@FxCREvent@@QEAAJXZ
 */

void __fastcall FxIoTarget::WaitForSentIoToComplete(FxIoTarget *this)
{
  FxCREvent::EnterCRAndWaitAndLeave(&this->m_SentIoEvent);
}
