/*
 * XREFs of GetWindowBordersForDpi
 * Callers:
 *     FindNCHit
 *     GetWindowBorders
 *     MNPositionSysMenu
 *     xxxCalcCaptionButton
 *     xxxGetMenuBarInfo
 *     xxxMNFindWindowFromPoint
 *     xxxMNRecomputeBarIfNeeded
 * Callees:
 *     GetWindowBordersForDpiWithCompatFlags2
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall GetWindowBordersForDpi(int a1, int a2, __int64 a3, __int64 a4, unsigned int a5)
{
  __int64 ThreadWin32Thread; // rax
  __int64 v8; // r8
  int v9; // eax

  ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( *(_DWORD *)(ThreadWin32Thread + 640) > 0x9900u )
  {
    v9 = 0;
  }
  else
  {
    v9 = *(_DWORD *)(ThreadWin32Thread + 656);
  }
  return GetWindowBordersForDpiWithCompatFlags2(a1, a2, v8, 0, a5, v9);
}
