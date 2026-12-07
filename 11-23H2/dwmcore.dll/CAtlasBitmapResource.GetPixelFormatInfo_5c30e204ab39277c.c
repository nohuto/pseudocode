/*
 * XREFs of ?GetPixelFormatInfo@CAtlasBitmapResource@@$4PPPPPPPM@GA@EBA?AUPixelFormatInfo@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPixelFormatInfo@CAtlasBitmapResource@@UEBA?AUPixelFormatInfo@@XZ
 */

__int64 __fastcall CAtlasBitmapResource::GetPixelFormatInfo(__int64 a1, __int64 a2)
{
  return CAtlasBitmapResource::GetPixelFormatInfo((__int64 *)(a1 - *(int *)(a1 - 4) - 96), a2);
}
