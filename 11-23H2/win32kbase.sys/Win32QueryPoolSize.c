/*
 * XREFs of Win32QueryPoolSize
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryPoolSize@CLeakTrackingAllocator@NSInstrumentation@@QEAA_KPEAXI@Z
 */

SIZE_T __fastcall Win32QueryPoolSize(NSInstrumentation::CLeakTrackingAllocator *a1, int a2)
{
  return NSInstrumentation::CLeakTrackingAllocator::QueryPoolSize(a1, (char *)a1, a2);
}
