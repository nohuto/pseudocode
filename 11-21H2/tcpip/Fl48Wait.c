/*
 * XREFs of Fl48Wait @ 0x1C01B7E00
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C01AF308 (FlpDereferenceDriver.c)
 */

LONG Fl48Wait()
{
  LONG result; // eax

  if ( qword_1C020AD60 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C020AD60);
    result = FlpDereferenceDriver();
  }
  if ( qword_1C020AF60 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C020AF60);
    return FlpDereferenceDriver();
  }
  return result;
}
