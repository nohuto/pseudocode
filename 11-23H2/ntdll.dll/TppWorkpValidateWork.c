/*
 * XREFs of TppWorkpValidateWork
 * Callers:
 *     TpReleaseWork
 *     TpWaitForWork
 * Callees:
 *     TppRaiseInvalidParameter
 *     TppValidateCleanupGroupMember
 */

__int64 __fastcall TppWorkpValidateWork(__int64 a1, int a2, int a3)
{
  int v3; // r10d
  int v4; // eax
  __int64 v5; // r9

  v3 = a3;
  if ( a1 )
  {
    LOBYTE(v4) = TppValidateCleanupGroupMember(a1, a2);
    if ( v4 )
    {
      if ( *(__int64 (__fastcall ***)(PVOID))(v5 + 8) == &TppWorkpCleanupGroupMemberVFuncs
        && !NtCurrentPeb()->Ldr->ShutdownInProgress )
      {
        return 1LL;
      }
    }
  }
  if ( v3 || !NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    TppRaiseInvalidParameter();
  }
  return 0LL;
}
