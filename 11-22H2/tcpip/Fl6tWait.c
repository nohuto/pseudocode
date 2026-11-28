/*
 * XREFs of Fl6tWait @ 0x1C01C2AE0
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C01B9C28 (FlpDereferenceDriver.c)
 */

LONG Fl6tWait()
{
  LONG result; // eax

  if ( qword_1C0219EC0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C0219EC0);
    result = FlpDereferenceDriver();
  }
  if ( qword_1C021A0C0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C021A0C0);
    return FlpDereferenceDriver();
  }
  return result;
}
