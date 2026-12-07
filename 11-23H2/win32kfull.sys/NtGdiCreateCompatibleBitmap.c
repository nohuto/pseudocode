/*
 * XREFs of NtGdiCreateCompatibleBitmap
 * Callers:
 *     <none>
 * Callees:
 *     GreCreateCompatibleBitmapInternal
 */

__int64 __fastcall NtGdiCreateCompatibleBitmap(__int64 a1, unsigned int a2, int a3)
{
  return GreCreateCompatibleBitmapInternal(a1, a2, a3 & 0xF0FFFFFF, 0, 0LL, 0LL);
}
