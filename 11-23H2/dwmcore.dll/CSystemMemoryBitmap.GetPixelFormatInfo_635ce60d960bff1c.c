/*
 * XREFs of ?GetPixelFormatInfo@CSystemMemoryBitmap@@$4PPPPPPPM@NA@EBA?AUPixelFormatInfo@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPixelFormatInfo@CBitmap@@UEBA?AUPixelFormatInfo@@XZ
 */

__int64 __fastcall CSystemMemoryBitmap::GetPixelFormatInfo(__int64 a1, __int64 a2)
{
  return CBitmap::GetPixelFormatInfo(a1 - *(int *)(a1 - 4) - 208, a2);
}
