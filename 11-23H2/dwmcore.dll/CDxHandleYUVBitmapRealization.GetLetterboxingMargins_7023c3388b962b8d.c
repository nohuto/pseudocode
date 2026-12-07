/*
 * XREFs of ?GetLetterboxingMargins@CDxHandleYUVBitmapRealization@@$4PPPPPPPM@A@EBA_NPEAUMilRectF@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetLetterboxingMargins@CDxHandleYUVBitmapRealization@@UEBA_NPEAUMilRectF@@@Z
 */

bool __fastcall CDxHandleYUVBitmapRealization::GetLetterboxingMargins(__int64 a1, struct MilRectF *a2)
{
  return CDxHandleYUVBitmapRealization::GetLetterboxingMargins(
           (CDxHandleYUVBitmapRealization *)(a1 - *(int *)(a1 - 4)),
           a2);
}
