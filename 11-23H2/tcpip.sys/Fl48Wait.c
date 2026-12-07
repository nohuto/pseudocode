/*
 * XREFs of Fl48Wait
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver
 */

LONG Fl48Wait()
{
  LONG result; // eax

  if ( qword_1C021A690 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C021A690);
    result = FlpDereferenceDriver();
  }
  if ( qword_1C021A890 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C021A890);
    return FlpDereferenceDriver();
  }
  return result;
}
