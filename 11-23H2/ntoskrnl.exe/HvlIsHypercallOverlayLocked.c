/*
 * XREFs of HvlIsHypercallOverlayLocked
 * Callers:
 *     sub_140B1B730
 * Callees:
 *     <none>
 */

bool HvlIsHypercallOverlayLocked()
{
  return (HvlEnlightenments & 0x100000) != 0;
}
