/*
 * XREFs of xxxClearWakeMask
 * Callers:
 *     NtUserClearWakeMask
 * Callees:
 *     ?xxxUpdateInputHangInfo@@YAXPEAUtagWND@@W4INPUTHANGTIME@@@Z
 */

__int64 xxxClearWakeMask()
{
  __int64 result; // rax

  _InterlockedExchange(
    (volatile __int32 *)(*(_QWORD *)(gptiCurrent + 456LL) + 20LL),
    (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
  if ( !*(_DWORD *)(gptiCurrent + 1224LL) )
  {
    xxxUpdateInputHangInfo(0LL, 1);
  }
  result = 1LL;
  _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(gptiCurrent + 456LL) + 16LL), 0);
  *(_DWORD *)(gptiCurrent + 1280LL) &= ~0x400u;
  return result;
}
