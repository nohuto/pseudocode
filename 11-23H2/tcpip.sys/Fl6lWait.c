/*
 * XREFs of Fl6lWait
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver
 */

LONG Fl6lWait()
{
  LONG result; // eax

  if ( NmrProviderHandle )
  {
    NmrWaitForProviderDeregisterComplete(NmrProviderHandle);
    return FlpDereferenceDriver();
  }
  return result;
}
