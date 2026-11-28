/*
 * XREFs of FlRdmaWait @ 0x1C01B9690
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C01AF308 (FlpDereferenceDriver.c)
 */

LONG FlRdmaWait()
{
  LONG result; // eax

  if ( qword_1C020B000 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C020B000);
    result = FlpDereferenceDriver();
  }
  if ( qword_1C020B200 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C020B200);
    return FlpDereferenceDriver();
  }
  return result;
}
