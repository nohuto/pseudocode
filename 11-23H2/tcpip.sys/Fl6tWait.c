/*
 * XREFs of Fl6tWait
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver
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
