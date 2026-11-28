/*
 * XREFs of WluiShutdown @ 0x1400363E4
 * Callers:
 *     WinMain @ 0x14000DDD0 (WinMain.c)
 * Callees:
 *     WluiAbort @ 0x1400202B0 (WluiAbort.c)
 *     WluiiShutdownImpl @ 0x140036478 (WluiiShutdownImpl.c)
 *     WluiiReleaseLessPrivilegedToken @ 0x140036618 (WluiiReleaseLessPrivilegedToken.c)
 */

__int64 WluiShutdown()
{
  unsigned int v0; // ebx

  WluiAbort();
  WluiiReleaseLessPrivilegedToken();
  EnterCriticalSection(&stru_1400E3078);
  v0 = WluiiShutdownImpl(1LL);
  LeaveCriticalSection(&stru_1400E3078);
  return v0;
}
