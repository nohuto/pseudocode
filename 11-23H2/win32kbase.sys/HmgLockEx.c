/*
 * XREFs of HmgLockEx
 * Callers:
 *     ?LockLogicalSurfaceObj@SFMLOGICALSURFACEREF@@AEAAXPEAUHLSURF__@@@Z
 *     ?vCleanupRegions@@YAXK@Z
 *     ?vLockIgnoreAttributes@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     GreLockRegion
 *     GreMakeBitmapNonStock
 *     HmgLock
 * Callees:
 *     ?HmgLockExFastOpt@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@EH@Z
 *     ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 */

struct _BASEOBJECT *__fastcall HmgLockEx(struct HOBJ__ *a1, char a2, int a3)
{
  struct Gre::Base::SESSION_GLOBALS *v6; // rcx

  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    v6 = *(struct Gre::Base::SESSION_GLOBALS **)(SGDGetSessionState() + 24);
  }
  else
  {
    v6 = (struct Gre::Base::SESSION_GLOBALS *)&Gre::Base::UnusedGlobals;
  }
  return HmgLockExFastOpt(v6, a1, a2, a3);
}
