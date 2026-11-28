/*
 * XREFs of WluiiReleaseLessPrivilegedToken @ 0x140036618
 * Callers:
 *     WluiShutdown @ 0x1400363E4 (WluiShutdown.c)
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
