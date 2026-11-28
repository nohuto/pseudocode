/*
 * XREFs of WluiiReleaseLessPrivilegedToken @ 0x140036688
 * Callers:
 *     WluiShutdown @ 0x140036454 (WluiShutdown.c)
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
