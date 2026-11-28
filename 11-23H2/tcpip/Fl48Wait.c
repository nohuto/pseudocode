/*
 * XREFs of Fl48Wait @ 0x1C01C3700
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C01BAAD8 (FlpDereferenceDriver.c)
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
