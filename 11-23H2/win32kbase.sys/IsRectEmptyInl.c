/*
 * XREFs of ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 * Callers:
 *     ?BoundPointToRegions@CCursorClip@@AEAAXUtagPOINT@@_N11PEAU2@@Z
 *     ?BuildEnvironment@CPTPProcessor@@AEAAXQEAUtagHID_POINTER_DEVICE_INFO@@@Z
 *     ?ProcessEnvironment@CPTPEngine@@MEAAJXZ
 *     TransformRectBetweenCoordinateSpaces
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsRectEmptyInl(const struct tagRECT *a1)
{
  return a1->left >= a1->right || a1->top >= a1->bottom;
}
