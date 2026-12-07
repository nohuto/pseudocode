/*
 * XREFs of ShouldIgnoreWindow
 * Callers:
 *     ?OnApplicationViewChanged@SnapEducationHandler@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callees:
 *     IsFullscreen
 */

char __fastcall ShouldIgnoreWindow(HWND hWnd)
{
  LONG WindowLongW; // edi
  bool v3; // al
  char v4; // cl

  WindowLongW = GetWindowLongW(hWnd, -16);
  v3 = IsFullscreen(hWnd, WindowLongW);
  v4 = 0;
  if ( v3 || (WindowLongW & 0x80040000) != 0x40000 )
  {
    return 1;
  }
  return v4;
}
