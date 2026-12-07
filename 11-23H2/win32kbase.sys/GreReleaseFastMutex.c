/*
 * XREFs of GreReleaseFastMutex
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GreReleaseFastMutex(_FAST_MUTEX *a1)
{
  KeReleaseGuardedMutex(a1);
}
