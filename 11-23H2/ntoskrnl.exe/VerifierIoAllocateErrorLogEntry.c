/*
 * XREFs of VerifierIoAllocateErrorLogEntry
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     VfFaultsInjectResourceFailure
 */

__int64 __fastcall VerifierIoAllocateErrorLogEntry(__int64 a1, char a2)
{
  __int64 v4; // rdx

  if ( (unsigned int)VfFaultsInjectResourceFailure(0) )
  {
    return 0LL;
  }
  LOBYTE(v4) = a2;
  return ((__int64 (__fastcall *)(__int64, __int64))pXdvIoAllocateErrorLogEntry)(a1, v4);
}
