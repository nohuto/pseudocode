/*
 * XREFs of ?bWin31BitmapHeightScaling@MAPPER@@QEAAHJJPEAJ@Z
 * Callers:
 *     ?bFoundForcedMatch@MAPPER@@QEAAHPEAU_UNIVERSAL_FONT_ID@@@Z
 *     ?bNearMatch@MAPPER@@QEAAHAEAVPFEOBJ@@PEAEH@Z
 * Callees:
 *     ??$SafeDivide@JJJ@@YAJJJPEAJ@Z
 */

_BOOL8 __fastcall MAPPER::bWin31BitmapHeightScaling(MAPPER *this, int a2, int a3, int *a4)
{
  return (unsigned int)SafeDivide<long,long,long>(a2 + a3 / 4, a3, a4) == 0;
}
