/*
 * XREFs of ?vUpdate_VisRect@DC@@QEAAXPEAVREGION@@@Z
 * Callers:
 *     ?bCompute@DC@@QEAAHXZ
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     ?hbmSelectBitmapInternal@@YAPEAUHBITMAP__@@AEAVXDCOBJ@@PEAU1@HHH@Z
 *     GreCreateDisplayDC
 * Callees:
 *     ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 *     ?vUpdate_VisRectFastOpt@DC@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVREGION@@@Z
 */

void __fastcall DC::vUpdate_VisRect(DC *this, struct REGION *a2)
{
  __int64 v4; // rcx
  GdiHandleEntryDirectory ***v5; // rdx

  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    v5 = *(GdiHandleEntryDirectory ****)(SGDGetSessionState(v4) + 24);
  }
  else
  {
    v5 = (GdiHandleEntryDirectory ***)&Gre::Base::UnusedGlobals;
  }
  DC::vUpdate_VisRectFastOpt(this, v5, a2);
}
