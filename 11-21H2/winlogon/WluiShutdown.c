/*
 * XREFs of WluiShutdown @ 0x140032D24
 * Callers:
 *     WinMain @ 0x140025F70 (WinMain.c)
 * Callees:
 *     WluiiShutdownImpl @ 0x1400097F4 (WluiiShutdownImpl.c)
 *     WluiiReleaseLessPrivilegedToken @ 0x140032DC0 (WluiiReleaseLessPrivilegedToken.c)
 *     WluiAbort @ 0x140032DF0 (WluiAbort.c)
 */

__int64 WluiShutdown()
{
  unsigned int v0; // ebx

  WluiAbort();
  WluiiReleaseLessPrivilegedToken();
  EnterCriticalSection(&stru_1400CBC38);
  v0 = WluiiShutdownImpl(1);
  LeaveCriticalSection(&stru_1400CBC38);
  return v0;
}
