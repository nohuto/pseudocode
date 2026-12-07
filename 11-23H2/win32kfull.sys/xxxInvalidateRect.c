/*
 * XREFs of xxxInvalidateRect
 * Callers:
 *     ?xxxEnableSBCtlArrows@@YAHPEAUtagWND@@I@Z
 *     xxxMNSetGapState
 *     xxxMNSetTop
 *     xxxMNUpdateShownMenu
 * Callees:
 *     xxxRedrawWindow
 */

__int64 __fastcall xxxInvalidateRect(struct tagWND *a1, int *a2, int a3)
{
  int v3; // r9d

  if ( a1 )
  {
    v3 = a3 != 0 ? 5 : 1;
  }
  else
  {
    v3 = 66181;
    a2 = 0LL;
  }
  return xxxRedrawWindow(a1, a2, 0LL, v3);
}
