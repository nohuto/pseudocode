/*
 * XREFs of TppWaitpValidateWait
 * Callers:
 *     TpReleaseWait
 *     TpSetWaitEx
 *     TpWaitForWait
 *     TpWaitOutstandingCallbackCount
 * Callees:
 *     TppRaiseInvalidParameter
 *     TppValidateCleanupGroupMember
 */

__int64 __fastcall TppWaitpValidateWait(__int64 a1, int a2)
{
  int v2; // eax
  __int64 v3; // r9
  int v4; // r10d

  LOBYTE(v2) = TppValidateCleanupGroupMember(a1, a2);
  if ( v2
    && *(__int64 (__fastcall ***)())(v3 + 8) == TppWaitpCleanupGroupMemberVFuncs
    && !NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    return 1LL;
  }
  if ( v4 || !NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    TppRaiseInvalidParameter();
  }
  return 0LL;
}
