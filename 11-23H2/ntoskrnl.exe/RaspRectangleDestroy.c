/*
 * XREFs of RaspRectangleDestroy
 * Callers:
 *     RaspDestroyCachedBitmap
 * Callees:
 *     RaspFreeMemory
 */

void __fastcall RaspRectangleDestroy(_DWORD *a1, _QWORD *a2)
{
  RaspFreeMemory(a1, a2);
}
