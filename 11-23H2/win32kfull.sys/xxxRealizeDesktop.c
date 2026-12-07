/*
 * XREFs of xxxRealizeDesktop
 * Callers:
 *     ?xxxDesktopWndProcWorker@@YA_JPEAUtagWND@@I_K_J@Z
 *     xxxBroadcastPaletteChanged
 * Callees:
 *     xxxInternalPaintDesktop
 */

int __fastcall xxxRealizeDesktop(HWND a1)
{
  HDC DC; // rbx
  HDC v3; // rdx

  DC = _GetDC(a1);
  xxxInternalPaintDesktop((__int64)a1, (__int64)DC, 0);
  return _ReleaseDC((HWND)DC, v3);
}
