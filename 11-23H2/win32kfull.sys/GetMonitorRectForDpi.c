/*
 * XREFs of GetMonitorRectForDpi
 * Callers:
 *     ?CalcVirtualScreenClipRegion@@YAXPEAUHRGN__@@PEAUtagWND@@@Z
 *     ?CalcVisRgnWorker@@YAHQEBUtagWND@@PEAPEAUHRGN__@@K@Z
 *     ?GetMonitorMenuRectForDpi@@YA?AUtagRECT@@PEBUtagMONITOR@@G@Z
 *     ?IsChildWindowDpiBoundary@@YA_NPEBUtagWND@@@Z
 *     ?xxxCalcValidRects@@YAHPEAUtagSMWP@@PEAPEAUHWND__@@@Z
 *     _MonitorFromPoint
 *     _MonitorFromRect
 *     GetMonitorRect
 *     GetMonitorRectForWindow
 *     GetScreenRectForDpi
 *     InternalGetRealClientRect
 *     UpdateWindowMonitor
 * Callees:
 *     ExpandMonitorSpaceVertex
 *     ScaleDPIRect
 */

__m128i *__fastcall GetMonitorRectForDpi(__m128i *a1, __int64 a2, unsigned __int16 a3)
{
  __int64 v3; // rax
  unsigned __int16 v6; // dx
  unsigned __int16 v7; // si
  __int64 v9; // rax

  v3 = *(_QWORD *)(a2 + 40);
  v6 = *(_WORD *)(v3 + 62);
  v7 = *(_WORD *)(v3 + 60);
  *a1 = *(__m128i *)(v3 + 28);
  if ( a3 )
  {
    v9 = ExpandMonitorSpaceVertex(a3, v6, a1->m128i_i64[0]);
    ScaleDPIRect((RECT *)a1, a1, a3, v7, v9, a1->m128i_i64[0]);
  }
  return a1;
}
