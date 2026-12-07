/*
 * XREFs of GetPrimaryMonitorRectForWindow
 * Callers:
 *     ?xxxForceUpdateWindowTreeDpiAwarenessContext@@YAXPEAUtagWND@@KH@Z
 *     xxxBroadcastMessageEx
 * Callees:
 *     GetMonitorRectForWindow
 */

__m128i *__fastcall GetPrimaryMonitorRectForWindow(__m128i *a1, const struct tagWND *a2)
{
  __int64 DispInfo; // rax

  DispInfo = GetDispInfo();
  GetMonitorRectForWindow(a1, *(_QWORD *)(DispInfo + 96), a2);
  return a1;
}
