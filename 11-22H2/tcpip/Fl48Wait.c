/*
 * XREFs of Fl48Wait @ 0x1C01C2850
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C01B9C28 (FlpDereferenceDriver.c)
 */

LONG Fl48Wait()
{
  LONG result; // eax

  if ( qword_1C0219690 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C0219690);
    result = FlpDereferenceDriver();
  }
  if ( qword_1C0219890 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C0219890);
    return FlpDereferenceDriver();
  }
  return result;
}
