/*
 * XREFs of ?GetPresentDurationTolerance@CDxHandleYUVBitmapRealization@@$4PPPPPPPM@A@EBA_NPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPresentDurationTolerance@CDxHandleYUVBitmapRealization@@UEBA_NPEAI@Z
 */

bool __fastcall CDxHandleYUVBitmapRealization::GetPresentDurationTolerance(__int64 a1, unsigned int *a2)
{
  return CDxHandleYUVBitmapRealization::GetPresentDurationTolerance(
           (CDxHandleYUVBitmapRealization *)(a1 - *(int *)(a1 - 4)),
           a2);
}
