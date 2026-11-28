/*
 * XREFs of Fl6tWait @ 0x1C01B80C0
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C01AF308 (FlpDereferenceDriver.c)
 */

LONG Fl6tWait()
{
  LONG result; // eax

  if ( qword_1C0210F10 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C0210F10);
    result = FlpDereferenceDriver();
  }
  if ( NmrProviderHandle )
  {
    NmrWaitForProviderDeregisterComplete(NmrProviderHandle);
    return FlpDereferenceDriver();
  }
  return result;
}
