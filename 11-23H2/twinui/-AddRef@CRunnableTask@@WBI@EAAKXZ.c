/*
 * XREFs of ?AddRef@CRunnableTask@@WBI@EAAKXZ @ 0x1800DA300
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRunnableTask::AddRef(__int64 a1)
{
  return CEndpointMonitor::AddRef((CEndpointMonitor *)(a1 - 24));
}
