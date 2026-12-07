/*
 * XREFs of HvlGetSharedPageVa
 * Callers:
 *     MiInitializeSharedUserData
 *     RtlGetMultiTimePrecise
 * Callees:
 *     _guard_dispatch_icall
 */

PVOID HvlGetSharedPageVa()
{
  PVOID result; // rax

  result = HvlpReferenceTscPage;
  if ( !HvlpReferenceTscPage )
  {
    return (PVOID)off_140C01E10();
  }
  return result;
}
