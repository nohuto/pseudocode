/*
 * XREFs of Win32AllocPoolNonPaged
 * Callers:
 *     ?vTryDeleteSurface@SURFREF@@QEAAXXZ
 * Callees:
 *     ?Allocate@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 */

PVOID __fastcall Win32AllocPoolNonPaged(SIZE_T a1, ULONG a2)
{
  return NSInstrumentation::CLeakTrackingAllocator::Allocate(gpLeakTrackingAllocator, 68LL, a1, a2);
}
