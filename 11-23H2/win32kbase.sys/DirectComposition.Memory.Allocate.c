/*
 * XREFs of DirectComposition::Memory::Allocate
 * Callers:
 *     NtDCompositionConfirmFrame
 * Callees:
 *     ?Allocate@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?AllocateQuota@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 */

PVOID __fastcall DirectComposition::Memory::Allocate(NSInstrumentation::CLeakTrackingAllocator *a1, ULONG a2, char a3)
{
  if ( a3 )
  {
    return NSInstrumentation::CLeakTrackingAllocator::AllocateQuota(a1, 260LL, (SIZE_T)a1, a2);
  }
  else
  {
    return NSInstrumentation::CLeakTrackingAllocator::Allocate(gpLeakTrackingAllocator, 260LL, (SIZE_T)a1, a2);
  }
}
