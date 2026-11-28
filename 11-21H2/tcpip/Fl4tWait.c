/*
 * XREFs of Fl4tWait @ 0x1C01B7ED0
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C01AF308 (FlpDereferenceDriver.c)
 */

LONG Fl4tWait()
{
  LONG result; // eax

  if ( qword_1C0210C70 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C0210C70);
    return FlpDereferenceDriver();
  }
  return result;
}
