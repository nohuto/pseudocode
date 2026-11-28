/*
 * XREFs of ?IsEdgeSwipeAllowedByTouchKeyboard@CEdgeUiManager@@UEAAJUtagPOINT@@PEAH@Z @ 0x1801FCC90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CEdgeUiManager::IsEdgeSwipeAllowedByTouchKeyboard(CEdgeUiManager *this, struct tagPOINT a2, int *a3)
{
  LONG *v3; // rbp
  LONG x; // ebx
  LONG y; // [rsp+3Ch] [rbp+14h]

  y = a2.y;
  v3 = (LONG *)((char *)this + 140);
  *a3 = 1;
  x = a2.x;
  if ( !IsRectEmpty((const RECT *)((char *)this + 140))
    && *v3 <= x
    && x <= *((_DWORD *)this + 37)
    && *((_DWORD *)this + 36) <= y
    && y <= *((_DWORD *)this + 38) )
  {
    *a3 = 0;
  }
  return 0LL;
}
