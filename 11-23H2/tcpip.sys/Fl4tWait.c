/*
 * XREFs of Fl4tWait
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver
 */

LONG Fl4tWait()
{
  LONG result; // eax

  if ( qword_1C021AC20 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C021AC20);
    return FlpDereferenceDriver();
  }
  return result;
}
