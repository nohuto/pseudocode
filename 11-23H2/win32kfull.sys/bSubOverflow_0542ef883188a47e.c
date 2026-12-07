/*
 * XREFs of ?bSubOverflow@@YAHJJ@Z
 * Callers:
 *     ?bInitPlgDDA@@YAHPEAU_PLGDDA@@PEAU_RECTL@@1PEAU_POINTFIX@@@Z
 *     ?bSimpleFill@EPATHOBJ@@QEAAHKPEAVPDEVOBJ@@PEAVSURFACE@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 *     ?bSimpleStroke@EPATHOBJ@@QEAAHKPEAVPDEVOBJ@@PEAVSURFACE@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEBU_LINEATTRS@@K@Z
 *     ?bSimpleStrokeAndFill@EPATHOBJ@@QEAAHKPEAVPDEVOBJ@@PEAVSURFACE@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEBU_LINEATTRS@@4PEAU_POINTL@@KK@Z
 *     ?lSizeDDA@@YAJPEAU_PLGDDA@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall bSubOverflow(int a1, int a2)
{
  if ( (a2 ^ a1) < 0 )
  {
    if ( a1 < 0 )
    {
      return a1 < (int)(a2 + 0x80000000);
    }
    if ( a1 > a2 + 0x7FFFFFFF )
    {
      return 1;
    }
  }
  return 0;
}
