/*
 * XREFs of Fl6lWait @ 0x1C01B8C00
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C01AF308 (FlpDereferenceDriver.c)
 */

LONG Fl6lWait()
{
  LONG result; // eax

  if ( qword_1C0211450 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C0211450);
    return FlpDereferenceDriver();
  }
  return result;
}
