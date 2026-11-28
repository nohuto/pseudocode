/*
 * XREFs of Fl68Wait @ 0x1C01C3620
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C01BAAD8 (FlpDereferenceDriver.c)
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
