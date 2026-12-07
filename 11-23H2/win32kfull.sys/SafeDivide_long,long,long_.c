/*
 * XREFs of ??$SafeDivide@JJJ@@YAJJJPEAJ@Z
 * Callers:
 *     ?bCalcBreakExtra@@YAEVEFLOAT@@JJPEAJ@Z
 *     ?bFoundForcedMatch@MAPPER@@QEAAHPEAU_UNIVERSAL_FONT_ID@@@Z
 *     ?bNearMatch@MAPPER@@QEAAHAEAVPFEOBJ@@PEAEH@Z
 *     ?bWin31BitmapHeightScaling@MAPPER@@QEAAHJJPEAJ@Z
 *     ?bWin31BitmapWidthScaling@MAPPER@@QEAAHJJPEAJ@Z
 *     ?MirrorWindowOrg@DC@@QEAAXXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall SafeDivide<long,long,long>(int a1, int a2, int *a3)
{
  if ( !a2 || a1 == 0x80000000 && a2 == -1 )
  {
    return 2147500037LL;
  }
  *a3 = a1 / a2;
  return 0LL;
}
