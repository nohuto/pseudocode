/*
 * XREFs of ?HMFreeUserOrIsolatedType@@YAXGEPEAX@Z
 * Callers:
 *     HMAllocObjectEx
 *     HMFreeObject
 * Callees:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?HMFreeIsolatedType@@YAXEPEAX@Z
 */

void __fastcall HMFreeUserOrIsolatedType(__int16 a1, unsigned __int8 a2, void *a3)
{
  if ( (a1 & 0x200) != 0 )
  {
    HMFreeIsolatedType(a2, a3);
  }
  else if ( a3 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)a3);
  }
}
