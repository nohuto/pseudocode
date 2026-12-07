/*
 * XREFs of GxpBitsToBytes
 * Callers:
 *     BgpGxRectangleCreate
 * Callees:
 *     <none>
 */

__int64 __fastcall GxpBitsToBytes(int a1)
{
  return (unsigned int)(a1 + 7) >> 3;
}
