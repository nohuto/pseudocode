/*
 * XREFs of ?CalcTouchDragRect@@YAXAEBUtagPOINT@@PEAUtagRECT@@@Z
 * Callers:
 *     ?_OnPointerUpdate@CDragVisual@@AEAAXIUtagPOINT@@@Z
 * Callees:
 *     __security_check_cookie
 */

void __fastcall CalcTouchDragRect(const struct tagPOINT *a1, struct tagRECT *a2)
{
  LONG x; // eax
  LONG y; // ecx
  tagRECT rc; // [rsp+20h] [rbp-28h] BYREF

  x = a1->x;
  y = a1->y;
  rc.left = x;
  rc.top = y;
  rc.right = x + 1;
  rc.bottom = y + 1;
  InflateRect(&rc, 270, 270);
  *a2 = rc;
}
