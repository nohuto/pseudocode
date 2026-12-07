/*
 * XREFs of TppTimerpValidateTimer
 * Callers:
 *     TpIsTimerSet
 *     TpReleaseTimer
 *     TpSetTimerEx
 *     TpTimerOutstandingCallbackCount
 *     TpWaitForTimer
 * Callees:
 *     TppRaiseInvalidParameter
 *     TppValidateCleanupGroupMember
 */

__int64 __fastcall TppTimerpValidateTimer(__int64 a1, int a2, int a3)
{
  int v3; // r11d
  int v4; // r10d
  int v5; // eax
  __int64 v6; // r9

  LOBYTE(v3) = 0;
  v4 = a3;
  if ( a1 )
  {
    if ( !*(_BYTE *)(a1 + 353) )
    {
      LOBYTE(v5) = TppValidateCleanupGroupMember(a1, a2);
      if ( v5 )
      {
        if ( *(__int64 (__fastcall ***)())(v6 + 8) == TppTimerpCleanupGroupMemberVFuncs
          && NtCurrentPeb()->Ldr->ShutdownInProgress == (_BYTE)v3 )
        {
          return (unsigned int)(v3 + 1);
        }
      }
    }
  }
  if ( v4 || NtCurrentPeb()->Ldr->ShutdownInProgress == (_BYTE)v3 )
  {
    TppRaiseInvalidParameter();
  }
  return 0LL;
}
