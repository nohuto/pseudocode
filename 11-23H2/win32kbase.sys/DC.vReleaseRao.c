/*
 * XREFs of ?vReleaseRao@DC@@QEAAXXZ
 * Callers:
 *     ?bCleanDC@XDCOBJ@@QEAAHH@Z
 *     ?bSetDefaultRegion@DC@@QEAAHXZ
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     ?GreSelectVisRgnInternal@@YAHAEAVDCOBJA@@PEAUHRGN__@@W4_VIS_REGION_SELECT@@@Z
 *     ?iCombine@DC@@QEAAJPEAU_RECTL@@J@Z
 *     ?iCombine@DC@@QEAAJPEAVEXFORMOBJ@@PEAU_RECTL@@J@Z
 *     ?vDelete@XDCOBJ@@QEAAXK@Z
 *     GreIntersectVisRect
 * Callees:
 *     ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 *     ?vReleaseRaoFastOpt@DC@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 */

void __fastcall DC::vReleaseRao(DC *this)
{
  GdiHandleEntryDirectory ***v2; // rdx

  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    v2 = *(GdiHandleEntryDirectory ****)(SGDGetSessionState() + 24);
  }
  else
  {
    v2 = (GdiHandleEntryDirectory ***)&Gre::Base::UnusedGlobals;
  }
  DC::vReleaseRaoFastOpt(this, v2);
}
