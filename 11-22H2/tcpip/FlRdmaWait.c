/*
 * XREFs of FlRdmaWait @ 0x1C01C4090
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C01B9C28 (FlpDereferenceDriver.c)
 */

LONG FlRdmaWait()
{
  LONG result; // eax

  if ( qword_1C0219930 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C0219930);
    result = FlpDereferenceDriver();
  }
  if ( qword_1C0219B30 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C0219B30);
    return FlpDereferenceDriver();
  }
  return result;
}
