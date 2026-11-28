/*
 * XREFs of Fl4lWait @ 0x1C01C4430
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C01BAAD8 (FlpDereferenceDriver.c)
 */

LONG Fl4lWait()
{
  LONG result; // eax

  if ( qword_1C021B160 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C021B160);
    return FlpDereferenceDriver();
  }
  return result;
}
