/*
 * XREFs of NtfsReferenceSharedSecurity
 * Callers:
 *     NtfsCanAdministerVolume
 *     NtfsGetEffectiveAccess
 *     NtfsQuerySecurity
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsReferenceSharedSecurity(volatile signed __int32 *a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedIncrement(a1);
  if ( (int)result <= 1 )
  {
    __fastfail(0xEu);
  }
  return result;
}
