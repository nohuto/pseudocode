/*
 * XREFs of Fl4lWait
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver
 */

LONG Fl4lWait()
{
  LONG result; // eax

  if ( qword_1C021B160 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C021B160);
    return FlpDereferenceDriver();
  }
  return result;
}
