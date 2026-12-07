/*
 * XREFs of ?Inflate@CRect@Geometry@@QEAAXJJ@Z
 * Callers:
 *     ?Initialize@VirtualDesktopGestureWindow@@QEAAJK@Z
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall Geometry::CRect::Inflate(LPRECT lprc, int dx, int dy)
{
  return InflateRect(lprc, dx, dy);
}
