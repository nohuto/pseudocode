/*
 * XREFs of RtlIsMultiSessionSku
 * Callers:
 *     OpenGlobalizationUserSettingsKey
 *     RtlCapabilityCheck
 *     RtlCapabilityCheckForSingleSessionSku
 * Callees:
 *     RtlGetCurrentServiceSessionId
 */

BOOLEAN RtlIsMultiSessionSku(void)
{
  if ( RtlGetCurrentServiceSessionId() )
  {
    return *((_BYTE *)NtCurrentPeb()->SharedData + 28);
  }
  else
  {
    return BYTE1(SharedUserData.SharedDataFlags) & 1;
  }
}
