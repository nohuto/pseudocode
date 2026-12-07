/*
 * XREFs of ?FreeDCAttributes@@YAXPEAVDC@@@Z
 * Callers:
 *     ?GreSetDCOwnerExFastOpt@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHDC__@@KHH@Z
 *     ?vDelete@XDCOBJ@@QEAAXK@Z
 * Callees:
 *     ?FreeDCAttributesFastOpt@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVDC@@@Z
 *     ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 */

void __fastcall FreeDCAttributes(struct DC *a1)
{
  __int64 v2; // rcx
  GdiHandleEntryDirectory ***v3; // rcx

  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    v3 = *(GdiHandleEntryDirectory ****)(SGDGetSessionState(v2) + 24);
  }
  else
  {
    v3 = (GdiHandleEntryDirectory ***)&Gre::Base::UnusedGlobals;
  }
  FreeDCAttributesFastOpt(v3, a1);
}
