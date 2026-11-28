/*
 * XREFs of Fl68Wait @ 0x1C01B7D20
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C01AF308 (FlpDereferenceDriver.c)
 */

LONG Fl68Wait()
{
  LONG result; // eax

  if ( qword_1C020AAC0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C020AAC0);
    result = FlpDereferenceDriver();
  }
  if ( qword_1C020ACC0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C020ACC0);
    return FlpDereferenceDriver();
  }
  return result;
}
