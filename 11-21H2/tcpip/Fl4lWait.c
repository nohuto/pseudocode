/*
 * XREFs of Fl4lWait @ 0x1C01B8BA0
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C01AF308 (FlpDereferenceDriver.c)
 */

LONG Fl4lWait()
{
  LONG result; // eax

  if ( qword_1C02111B0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C02111B0);
    return FlpDereferenceDriver();
  }
  return result;
}
