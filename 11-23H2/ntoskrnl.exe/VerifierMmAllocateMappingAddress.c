/*
 * XREFs of VerifierMmAllocateMappingAddress
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     VfFaultsInjectResourceFailure
 */

__int64 __fastcall VerifierMmAllocateMappingAddress(__int64 a1, unsigned int a2)
{
  if ( (unsigned int)VfFaultsInjectResourceFailure(0) )
  {
    return 0LL;
  }
  else
  {
    return ((__int64 (__fastcall *)(__int64, _QWORD))pXdvMmAllocateMappingAddress)(a1, a2);
  }
}
