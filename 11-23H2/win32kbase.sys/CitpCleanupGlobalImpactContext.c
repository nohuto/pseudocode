/*
 * XREFs of ?CitpCleanupGlobalImpactContext@@YAXPEAPEAU_CIT_IMPACT_CONTEXT@@@Z
 * Callers:
 *     ?CitpCleanup@@YAXXZ
 *     ?CitpContextUserLogon@@YAJPEAU_CIT_IMPACT_CONTEXT@@PEBU_LUID@@@Z
 *     ?CitpLogoff@@YAXPEAU_CIT_IMPACT_CONTEXT@@@Z
 * Callees:
 *     ?CitpContextCleanup@@YAXPEAU_CIT_IMPACT_CONTEXT@@@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 */

void __fastcall CitpCleanupGlobalImpactContext(struct _CIT_IMPACT_CONTEXT **a1)
{
  if ( xmmword_1C028BD20 )
  {
    CitpContextCleanup(xmmword_1C028BD20);
    if ( xmmword_1C028BD20 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)xmmword_1C028BD20);
    }
    xmmword_1C028BD20 = 0LL;
  }
  *a1 = 0LL;
}
