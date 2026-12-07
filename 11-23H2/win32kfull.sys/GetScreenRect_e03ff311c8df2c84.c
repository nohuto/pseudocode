/*
 * XREFs of GetScreenRect
 * Callers:
 *     ?MiPConvertPoint@@YA?AUtagPOINT@@PEBU1@@Z
 *     ?SaveScreen@@YA_KPEAUtagWND@@K_KHHHH@Z
 *     ?xxxMouseEventDirect@@YAHKKKK_K00H@Z
 *     _GetMouseMovePointsEx
 *     _GetPointerDeviceRects
 *     NtUserGetHimetricScaleFactorFromPixelLocation
 *     RemapHimetricPointsForMultiMonDigitizers
 *     VirtualizeMultiMonDigitizerSize
 *     xxxInjectTouchInput
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     GetScreenRectForDpi
 */

__m128i *__fastcall GetScreenRect(__m128i *a1)
{
  unsigned __int16 v2; // bx

  v2 = ((unsigned int)W32GetCurrentThreadDpiAwarenessContext() >> 8) & 0x1FF;
  if ( v2
    && (!*((_QWORD *)PtiCurrentShared() + 58)
     || (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrentShared() + 58) + 8LL) + 64LL) & 1) == 0) )
  {
    v2 = 0;
  }
  GetScreenRectForDpi(a1, v2);
  return a1;
}
