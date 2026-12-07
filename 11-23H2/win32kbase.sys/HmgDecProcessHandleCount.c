/*
 * XREFs of HmgDecProcessHandleCount
 * Callers:
 *     ?GreSetDCOwnerExFastOpt@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHDC__@@KHH@Z
 *     ?HmgInsertObjectInternal@@YAPEAUHOBJ__@@PEAXKE@Z
 *     ?vUnlockAndRelease@HANDLELOCK@@QEAAXXZ
 *     GreSetBrushOwner
 *     HmgAllocFast
 *     HmgSetOwner
 * Callees:
 *     ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 *     HmgDecProcessHandleCountFastOpt
 */

void __fastcall HmgDecProcessHandleCount(int a1)
{
  struct Gre::Base::SESSION_GLOBALS *v2; // rcx

  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    v2 = *(struct Gre::Base::SESSION_GLOBALS **)(SGDGetSessionState() + 24);
  }
  else
  {
    v2 = (struct Gre::Base::SESSION_GLOBALS *)&Gre::Base::UnusedGlobals;
  }
  HmgDecProcessHandleCountFastOpt(v2, a1);
}
