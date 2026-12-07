/*
 * XREFs of ?AddRef@CEndpointMonitor@@UEAAKXZ
 * Callers:
 *     ?AddRef@CRunnableTask@@W7EAAKXZ
 *     ?AddRef@CRunnableTask@@WBA@EAAKXZ
 *     ?AddRef@CRunnableTask@@WBI@EAAKXZ
 *     ?AddRef@CRunnableTask@@WCA@EAAKXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CEndpointMonitor::AddRef(CEndpointMonitor *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 10);
}
