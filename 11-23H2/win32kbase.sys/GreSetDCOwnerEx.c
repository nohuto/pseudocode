/*
 * XREFs of GreSetDCOwnerEx
 * Callers:
 *     ?DestroyDC@@YAXPEAPEAUHDC__@@@Z
 *     _GetDCEx
 *     CreateCacheDC
 *     DestroyCacheDC
 *     GetMonitorDC
 *     GreCleanDCAndSetOwnerEx
 *     InitUserScreen
 * Callees:
 *     ?GreSetDCOwnerExFastOpt@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHDC__@@KHH@Z
 *     ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 */

__int64 __fastcall GreSetDCOwnerEx(struct HOBJ__ *a1, int a2, int a3, int a4)
{
  __int64 v8; // rcx
  struct Gre::Base::SESSION_GLOBALS *v9; // rcx

  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    v9 = *(struct Gre::Base::SESSION_GLOBALS **)(SGDGetSessionState(v8) + 24);
  }
  else
  {
    v9 = (struct Gre::Base::SESSION_GLOBALS *)&Gre::Base::UnusedGlobals;
  }
  return GreSetDCOwnerExFastOpt(v9, a1, a2, a3, a4);
}
