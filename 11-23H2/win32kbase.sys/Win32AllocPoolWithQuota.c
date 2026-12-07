/*
 * XREFs of Win32AllocPoolWithQuota
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocateQuota@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 */

PVOID __fastcall Win32AllocPoolWithQuota(NSInstrumentation::CLeakTrackingAllocator *a1, ULONG a2)
{
  return NSInstrumentation::CLeakTrackingAllocator::AllocateQuota(a1, 260LL, (SIZE_T)a1, a2);
}
