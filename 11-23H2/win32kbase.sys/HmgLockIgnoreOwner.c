/*
 * XREFs of HmgLockIgnoreOwner
 * Callers:
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     GreValidateServerHandle
 *     UserValidateCopyRgn
 * Callees:
 *     ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 *     HmgLockIgnoreOwnerFastOpt
 */

struct OBJECT *__fastcall HmgLockIgnoreOwner(struct HOBJ__ *a1, char a2)
{
  __int64 v4; // rcx
  struct Gre::Base::SESSION_GLOBALS *v5; // rcx

  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    v5 = *(struct Gre::Base::SESSION_GLOBALS **)(SGDGetSessionState(v4) + 24);
  }
  else
  {
    v5 = (struct Gre::Base::SESSION_GLOBALS *)&Gre::Base::UnusedGlobals;
  }
  return HmgLockIgnoreOwnerFastOpt(v5, a1, a2);
}
