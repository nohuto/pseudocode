/*
 * XREFs of FlRdmaWait
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver
 */

LONG FlRdmaWait()
{
  LONG result; // eax

  if ( qword_1C021A930 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C021A930);
    result = FlpDereferenceDriver();
  }
  if ( qword_1C021AB30 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C021AB30);
    return FlpDereferenceDriver();
  }
  return result;
}
