/*
 * XREFs of WluiiReleaseLessPrivilegedToken
 * Callers:
 *     WluiShutdown
 * Callees:
 *     <none>
 */

BOOL WluiiReleaseLessPrivilegedToken()
{
  BOOL result; // eax

  if ( phNewToken )
  {
    result = CloseHandle(phNewToken);
    phNewToken = 0LL;
  }
  return result;
}
