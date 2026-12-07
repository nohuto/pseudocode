/*
 * XREFs of TpPostWork
 * Callers:
 *     LdrpQueueWork
 *     RtlpFcWnfCallback
 *     RtlRaiseCustomSystemEventTrigger
 *     RtlRegisterFeatureConfigurationChangeNotification
 * Callees:
 *     TppRaiseInvalidParameter
 *     TppValidateCleanupGroupMember
 *     TppWorkPost
 */

void TpPostWork(PTP_WORK Work)
{
  int v1; // eax
  char v2; // dl
  __int64 v3; // r9

  if ( Work
    && (LOBYTE(v1) = TppValidateCleanupGroupMember((__int64)Work, 0), v1)
    && *(__int64 (__fastcall ***)(PVOID))(v3 + 8) == &TppWorkpCleanupGroupMemberVFuncs
    && NtCurrentPeb()->Ldr->ShutdownInProgress == v2 )
  {
    TppWorkPost(v3);
  }
  else
  {
    TppRaiseInvalidParameter();
  }
}
