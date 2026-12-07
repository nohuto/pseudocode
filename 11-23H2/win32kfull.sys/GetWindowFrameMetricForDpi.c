/*
 * XREFs of GetWindowFrameMetricForDpi
 * Callers:
 *     GetWindowNCMetrics
 *     xxxDrawCaptionBar
 * Callees:
 *     ?GetWindowFrameMetricForDpiWithCompatFlags2@@YAHHIK@Z
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall GetWindowFrameMetricForDpi(__int64 a1, int a2)
{
  __int64 ThreadWin32Thread; // rax
  __int64 v4; // rcx
  int v5; // r8d

  ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( *(_DWORD *)(ThreadWin32Thread + 640) > 0x9900u )
  {
    v5 = 0;
  }
  else
  {
    v5 = *(_DWORD *)(ThreadWin32Thread + 656);
  }
  return GetWindowFrameMetricForDpiWithCompatFlags2(v4, a2, v5);
}
