/*
 * XREFs of WluiiReleaseLessPrivilegedToken @ 0x140032DC0
 * Callers:
 *     WluiShutdown @ 0x140032D24 (WluiShutdown.c)
 *     WluiiDuplicateLessPrivilegedToken @ 0x140032D78 (WluiiDuplicateLessPrivilegedToken.c)
 * Callees:
 *     <none>
 */

BOOL WluiiReleaseLessPrivilegedToken()
{
  BOOL result; // eax

  if ( hObject )
  {
    result = CloseHandle(hObject);
    hObject = 0LL;
  }
  return result;
}
