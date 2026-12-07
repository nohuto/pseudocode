/*
 * XREFs of IPostQuitMessage
 * Callers:
 *     ?TerminateDesktopThreads@@YAXXZ
 *     _PostQuitMessage
 *     NtUserPostQuitMessage
 *     xxxSwitchDesktop
 * Callees:
 *     SetWakeBit
 */

__int64 __fastcall IPostQuitMessage(__int64 a1, int a2)
{
  EtwTraceWakePump(a1, 0LL, 18LL);
  *(_DWORD *)(a1 + 496) |= 0x40000000u;
  *(_DWORD *)(a1 + 592) = a2;
  SetWakeBit(a1, 0x108u);
  return 1LL;
}
