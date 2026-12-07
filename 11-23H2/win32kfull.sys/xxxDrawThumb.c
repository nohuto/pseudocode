/*
 * XREFs of ?xxxDrawThumb@@YAXPEAUtagWND@@PEAUtagSBCALC@@H@Z
 * Callers:
 *     xxxEndScroll
 *     xxxSetScrollBar
 * Callees:
 *     ?xxxGetColorObjects@@YAPEAUHBRUSH__@@PEAUtagWND@@PEAUHDC__@@@Z
 *     __security_check_cookie
 *     CalcSBStuff
 *     DrawThumb2
 *     GetWndSBDisableFlags
 *     memset_0
 */

void __fastcall xxxDrawThumb(struct tagWND *a1, struct tagSBCALC *a2, int a3)
{
  HDC DCEx; // rbp
  char WndSBDisableFlags; // si
  HBRUSH ColorObjects; // rbx
  __int64 v8; // rdi
  HDC v9; // rdx
  int v10[16]; // [rsp+30h] [rbp-78h] BYREF

  memset_0(v10, 0, sizeof(v10));
  DCEx = _GetDCEx((HWND)a1, 0LL, 0x10001u);
  CalcSBStuff(a1, v10, a3);
  WndSBDisableFlags = GetWndSBDisableFlags((__int64)a1, a3);
  ColorObjects = (HBRUSH)xxxGetColorObjects(a1, (__int64)DCEx);
  v8 = GreSelectBrush((__int64)DCEx, (__int64)ColorObjects);
  DrawThumb2((__int64)a1, v10, DCEx, ColorObjects, a3, WndSBDisableFlags);
  GreSelectBrush((__int64)DCEx, v8);
  _ReleaseDC((HWND)DCEx, v9);
}
