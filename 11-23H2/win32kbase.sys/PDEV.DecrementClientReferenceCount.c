/*
 * XREFs of ?DecrementClientReferenceCount@PDEV@@QEAAKXZ
 * Callers:
 *     ??$hdevEnumerate@$00@@YAPEAUHDEV__@@PEAU0@@Z
 *     ??$hdevEnumerate@$0A@@@YAPEAUHDEV__@@PEAU0@@Z
 *     ?vUnreferencePdevFast@PDEVOBJ@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callees:
 *     ?DecrementClientReferenceCountFastOpt@PDEV@@QEAAKAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 */

__int64 __fastcall PDEV::DecrementClientReferenceCount(
        struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **this)
{
  __int64 v2; // rcx
  struct Gre::Base::SESSION_GLOBALS *v3; // rdx

  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    v3 = *(struct Gre::Base::SESSION_GLOBALS **)(SGDGetSessionState(v2) + 24);
  }
  else
  {
    v3 = (struct Gre::Base::SESSION_GLOBALS *)&Gre::Base::UnusedGlobals;
  }
  return PDEV::DecrementClientReferenceCountFastOpt(this, v3);
}
