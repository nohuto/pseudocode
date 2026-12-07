/*
 * XREFs of ExInitializeFastResourceAcquired
 * Callers:
 *     <none>
 * Callees:
 *     ExInitializeFastResourceAcquired2
 *     KeBugCheckEx
 */

void __fastcall ExInitializeFastResourceAcquired(ULONG_PTR a1, ULONG_PTR a2, ULONG_PTR a3)
{
  if ( !FeatureFastResource2 )
  {
    KeBugCheckEx(0x1C6u, 0x18uLL, 0LL, 0LL, 0LL);
  }
  ExInitializeFastResourceAcquired2(a1, a2, a3);
}
