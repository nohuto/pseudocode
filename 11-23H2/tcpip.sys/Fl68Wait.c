/*
 * XREFs of Fl68Wait
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver
 */

LONG Fl68Wait()
{
  LONG result; // eax

  if ( qword_1C021A3F0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C021A3F0);
    result = FlpDereferenceDriver();
  }
  if ( qword_1C021A5F0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C021A5F0);
    return FlpDereferenceDriver();
  }
  return result;
}
