/*
 * XREFs of WluiShutdown @ 0x140036454
 * Callers:
 *     WinMain @ 0x14000DDE0 (WinMain.c)
 * Callees:
 *     WluiAbort @ 0x1400202C0 (WluiAbort.c)
 *     WluiiShutdownImpl @ 0x1400364E8 (WluiiShutdownImpl.c)
 *     WluiiReleaseLessPrivilegedToken @ 0x140036688 (WluiiReleaseLessPrivilegedToken.c)
 */

__int64 WluiShutdown()
{
  unsigned int v0; // ebx

  WluiAbort();
  WluiiReleaseLessPrivilegedToken();
  EnterCriticalSection(&stru_1400E4088);
  v0 = WluiiShutdownImpl(1LL);
  LeaveCriticalSection(&stru_1400E4088);
  return v0;
}
