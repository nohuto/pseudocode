/*
 * XREFs of FlRdmaWait @ 0x1C01C4F40
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C01BAAD8 (FlpDereferenceDriver.c)
 */

LONG FlRdmaWait()
{
  LONG result; // eax

  if ( qword_1C021A930 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C021A930);
    result = FlpDereferenceDriver();
  }
  if ( qword_1C021AB30 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C021AB30);
    return FlpDereferenceDriver();
  }
  return result;
}
