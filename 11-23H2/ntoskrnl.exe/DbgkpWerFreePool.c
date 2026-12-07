/*
 * XREFs of DbgkpWerFreePool
 * Callers:
 *     DbgkCaptureLiveKernelDump
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall DbgkpWerFreePool(void *a1)
{
  if ( a1 )
  {
    ExFreePoolWithTag(a1, 'WgbD');
  }
}
