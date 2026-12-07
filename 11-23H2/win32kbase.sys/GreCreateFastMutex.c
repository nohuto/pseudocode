/*
 * XREFs of GreCreateFastMutex
 * Callers:
 *     EngCreateFastMutex
 *     HmgCreate
 * Callees:
 *     ?Allocate@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 */

_FAST_MUTEX *GreCreateFastMutex()
{
  _FAST_MUTEX *v0; // rax
  _FAST_MUTEX *v1; // rbx

  v0 = (_FAST_MUTEX *)NSInstrumentation::CLeakTrackingAllocator::Allocate(
                        gpLeakTrackingAllocator,
                        68LL,
                        0x38uLL,
                        0x6D736647u);
  v1 = v0;
  if ( v0 )
  {
    KeInitializeGuardedMutex(v0);
  }
  return v1;
}
