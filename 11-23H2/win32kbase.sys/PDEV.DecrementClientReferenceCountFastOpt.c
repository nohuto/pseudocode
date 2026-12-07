/*
 * XREFs of ?DecrementClientReferenceCountFastOpt@PDEV@@QEAAKAEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ??$hdevEnumerate@$00@@YAPEAUHDEV__@@PEAU0@@Z
 *     ??$hdevEnumerate@$0A@@@YAPEAUHDEV__@@PEAU0@@Z
 *     ?DecrementClientReferenceCount@PDEV@@QEAAKXZ
 *     ?vUnreferencePdevFast@PDEVOBJ@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callees:
 *     ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 *     ?TrackObjectReferenceDecrement@@YAXW4ReferenceTrackerCountedType@@PEAX@Z
 *     ?TrackObjectReferenceDecrementFast@@YAXAEAUSESSION_GLOBALS@Base@Gre@@W4ReferenceTrackerCountedType@@PEAX@Z
 */

__int64 __fastcall PDEV::DecrementClientReferenceCountFastOpt(
        struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **this,
        struct Gre::Base::SESSION_GLOBALS *a2)
{
  __int64 result; // rax

  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    TrackObjectReferenceDecrementFast((__int64)a2, 1u, this[440]);
  }
  else
  {
    TrackObjectReferenceDecrement(1u, this[440]);
  }
  result = (unsigned int)(*((_DWORD *)this + 2) - 1);
  *((_DWORD *)this + 2) = result;
  return result;
}
