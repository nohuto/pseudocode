/*
 * XREFs of Fl6tWait @ 0x1C01C3990
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C01BAAD8 (FlpDereferenceDriver.c)
 */

LONG Fl6tWait()
{
  LONG result; // eax

  if ( qword_1C021AEC0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C021AEC0);
    result = FlpDereferenceDriver();
  }
  if ( qword_1C021B0C0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C021B0C0);
    return FlpDereferenceDriver();
  }
  return result;
}
