/*
 * XREFs of Fl68Wait @ 0x1C01C2770
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C01B9C28 (FlpDereferenceDriver.c)
 */

LONG Fl68Wait()
{
  LONG result; // eax

  if ( qword_1C02193F0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C02193F0);
    result = FlpDereferenceDriver();
  }
  if ( qword_1C02195F0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C02195F0);
    return FlpDereferenceDriver();
  }
  return result;
}
