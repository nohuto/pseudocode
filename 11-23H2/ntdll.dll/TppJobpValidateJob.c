/*
 * XREFs of TppJobpValidateJob
 * Callers:
 *     TpReleaseJobNotification
 *     TpWaitForJobNotification
 * Callees:
 *     TppRaiseInvalidParameter
 *     TppValidateCleanupGroupMember
 */

__int64 __fastcall TppJobpValidateJob(__int64 a1, int a2)
{
  int v2; // eax
  __int64 v3; // r9

  if ( a1 )
  {
    LOBYTE(v2) = TppValidateCleanupGroupMember(a1 + 72, a2);
    if ( v2 )
    {
      if ( *(__int64 (__fastcall ***)())(v3 + 80) == TppJobpCleanupGroupMemberVFuncs
        && !NtCurrentPeb()->Ldr->ShutdownInProgress )
      {
        return 1LL;
      }
    }
  }
  if ( !NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    TppRaiseInvalidParameter();
  }
  return 0LL;
}
