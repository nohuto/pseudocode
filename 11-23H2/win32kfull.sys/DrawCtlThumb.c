/*
 * XREFs of ?DrawCtlThumb@@YAXPEAUtagSBWND@@@Z
 * Callers:
 *     xxxEndScroll
 * Callees:
 *     ?xxxGetColorObjects@@YAPEAUHBRUSH__@@PEAUtagWND@@PEAUHDC__@@@Z
 *     DrawThumb2
 *     SBCtlSetup
 */

void __fastcall DrawCtlThumb(struct tagSBWND *a1)
{
  HDC DCEx; // rsi
  HBRUSH ColorObjects; // rbx
  __int64 v4; // rdi
  HDC v5; // rdx

  DCEx = _GetDCEx(*(HWND *)a1, 0LL, 0x10001u);
  SBCtlSetup((__int64)a1);
  ColorObjects = (HBRUSH)xxxGetColorObjects(*(struct tagWND **)a1, (__int64)DCEx);
  v4 = GreSelectBrush((__int64)DCEx, (__int64)ColorObjects);
  DrawThumb2(*(_QWORD *)a1, (_DWORD *)a1 + 4, DCEx, ColorObjects, *((_DWORD *)a1 + 2), *((_DWORD *)a1 + 3));
  GreSelectBrush((__int64)DCEx, v4);
  _ReleaseDC((HWND)DCEx, v5);
}
