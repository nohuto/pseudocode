/*
 * XREFs of Fl4lWait @ 0x1C01C3580
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C01B9C28 (FlpDereferenceDriver.c)
 */

LONG Fl4lWait()
{
  LONG result; // eax

  if ( qword_1C021A160 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C021A160);
    return FlpDereferenceDriver();
  }
  return result;
}
