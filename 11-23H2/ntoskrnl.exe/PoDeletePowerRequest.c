/*
 * XREFs of PoDeletePowerRequest
 * Callers:
 *     PoUnregisterSystemState
 * Callees:
 *     ObfDereferenceObject
 *     PopPowerRequestHandleClose
 */

void __stdcall PoDeletePowerRequest(PVOID PowerRequest)
{
  PopPowerRequestHandleClose(PowerRequest);
  ObfDereferenceObject(PowerRequest);
}
