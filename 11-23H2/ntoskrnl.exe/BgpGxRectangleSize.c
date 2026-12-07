/*
 * XREFs of BgpGxRectangleSize
 * Callers:
 *     AnFwConfigureProgressResources
 *     AnFwDisplayFade
 *     BgpGxReservePoolRectangleSize
 * Callees:
 *     <none>
 */

__int64 __fastcall BgpGxRectangleSize(int a1, int a2, int a3)
{
  return ((unsigned int)(a3 * a2 * a1 + 7) >> 3) + 72;
}
