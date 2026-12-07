/*
 * XREFs of HmgFreeDcAttr
 * Callers:
 *     ?FreeDCAttributesFastOpt@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVDC@@@Z
 *     ?GreSetDCOwnerExFastOpt@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHDC__@@KHH@Z
 *     GdiThreadCallout
 *     GreCreateDisplayDC
 * Callees:
 *     ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 *     HmgFreeDcAttrFastOpt
 */

void __fastcall HmgFreeDcAttr(__int64 a1)
{
  __int64 v2; // rcx
  struct Gre::Base::SESSION_GLOBALS *v3; // rcx

  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    v3 = *(struct Gre::Base::SESSION_GLOBALS **)(SGDGetSessionState(v2) + 24);
  }
  else
  {
    v3 = (struct Gre::Base::SESSION_GLOBALS *)&Gre::Base::UnusedGlobals;
  }
  HmgFreeDcAttrFastOpt(v3, a1);
}
