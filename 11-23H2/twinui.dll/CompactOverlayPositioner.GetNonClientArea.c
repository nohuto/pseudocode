/*
 * XREFs of ?GetNonClientArea@CompactOverlayPositioner@@AEAA?AUtagSIZE@@PEAUHWND__@@AEBU2@I@Z
 * Callers:
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N3@Z
 *     ?ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z
 * Callees:
 *     ?IsHighContrast@@YAHXZ
 *     __security_check_cookie
 */

struct tagSIZE __fastcall CompactOverlayPositioner::GetNonClientArea(
        CompactOverlayPositioner *this,
        _DWORD *a2,
        struct tagSIZE *a3,
        LONG *a4,
        int nNumerator)
{
  LONG v5; // eax
  DWORD WindowLongPtrW; // ebx
  DWORD v10; // eax
  LONG bottom; // ecx
  int v12; // eax
  tagRECT Rect; // [rsp+20h] [rbp-38h] BYREF

  v5 = *a4;
  Rect.left = 0;
  Rect.top = 0;
  Rect.right = v5;
  Rect.bottom = a4[1];
  WindowLongPtrW = GetWindowLongPtrW((HWND)a3, -20);
  v10 = GetWindowLongPtrW((HWND)a3, -16);
  AdjustWindowRectEx(&Rect, v10, 0, WindowLongPtrW);
  bottom = Rect.bottom;
  *a2 = Rect.right - *a4 - Rect.left;
  a2[1] = bottom - a4[1];
  v12 = IsHighContrast();
  a2[1] += MulDiv((v12 != 0) + 1, nNumerator, 96);
  return (struct tagSIZE)a2;
}
