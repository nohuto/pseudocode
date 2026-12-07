/*
 * XREFs of EQoSStopUnifiedProvider
 * Callers:
 *     EQoSStartModules
 *     EQoSStopModules
 * Callees:
 *     <none>
 */

NTSTATUS EQoSStopUnifiedProvider()
{
  NTSTATUS result; // eax

  result = NmrDeregisterProvider(qword_1C0224630);
  if ( result == STATUS_PENDING )
  {
    return NmrWaitForProviderDeregisterComplete(qword_1C0224630);
  }
  return result;
}
