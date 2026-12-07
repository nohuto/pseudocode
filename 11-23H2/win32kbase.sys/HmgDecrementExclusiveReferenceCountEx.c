/*
 * XREFs of HmgDecrementExclusiveReferenceCountEx
 * Callers:
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 * Callees:
 *     ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 *     HmgDecrementExclusiveReferenceCountExFastOpt
 */

void __fastcall HmgDecrementExclusiveReferenceCountEx(struct OBJECT *a1, int a2, int *a3)
{
  __int64 v6; // rcx
  struct Gre::Base::SESSION_GLOBALS *v7; // rcx

  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    v7 = *(struct Gre::Base::SESSION_GLOBALS **)(SGDGetSessionState(v6) + 24);
  }
  else
  {
    v7 = (struct Gre::Base::SESSION_GLOBALS *)&Gre::Base::UnusedGlobals;
  }
  HmgDecrementExclusiveReferenceCountExFastOpt(v7, a1, a2, a3);
}
