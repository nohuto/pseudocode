/*
 * XREFs of ?bCalcBreakExtra@@YAEVEFLOAT@@JJPEAJ@Z
 * Callers:
 *     ?bTextExtent@RFONTOBJ@@QEAAHAEAVXDCOBJ@@PEAGHJJJJIPEAUtagSIZE@@@Z
 *     ?vCharPos_G2@ESTROBJ@@QEAAXAEAVXDCOBJ@@AEAVRFONTOBJ@@JJJJJPEAJ@Z
 *     ?vCharPos_G3@ESTROBJ@@QEAAXAEAVXDCOBJ@@AEAVRFONTOBJ@@JJJJJPEBJPEAJ@Z
 *     ?vCharPos_H3@ESTROBJ@@QEAAXAEAVXDCOBJ@@AEAVRFONTOBJ@@JJJJJVEFLOAT@@PEBH@Z
 * Callees:
 *     ??$SafeDivide@JJJ@@YAJJJPEAJ@Z
 *     bFToL
 */

bool __fastcall bCalcBreakExtra(int a1, int a2, int a3, int *a4)
{
  int v7; // [rsp+38h] [rbp+10h] BYREF

  if ( !a2 )
  {
    return 0;
  }
  v7 = 0;
  bFToL((float)a2 * *(float *)&a1, &v7, 0);
  return (unsigned int)SafeDivide<long,long,long>(v7, a3, a4) == 0;
}
