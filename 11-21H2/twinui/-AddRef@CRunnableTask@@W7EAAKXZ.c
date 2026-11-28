/*
 * XREFs of ?AddRef@CRunnableTask@@W7EAAKXZ @ 0x1800BE2B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRunnableTask::AddRef(__int64 a1)
{
  return CEndpointMonitor::AddRef((CEndpointMonitor *)(a1 - 8));
}
