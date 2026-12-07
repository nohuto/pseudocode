/*
 * XREFs of RtlIsMultiSessionSku
 * Callers:
 *     AuthzBasepInitializeSystemSecurityAttributes
 *     NtSetDefaultLocale
 *     NtSetSystemTime
 *     OpenGlobalizationUserSettingsKey
 *     PopPowerInformationInternal
 *     RtlCapabilityCheck
 *     RtlCapabilityCheckForSingleSessionSku
 *     SepIsImpersonationAllowedDueToCapability
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 *     PsIsCurrentThreadInServerSilo
 */

BOOLEAN RtlIsMultiSessionSku(void)
{
  if ( PsIsCurrentThreadInServerSilo() )
  {
    return *(_BYTE *)(*((_QWORD *)PsGetCurrentServerSiloGlobals() + 165) + 28LL);
  }
  else
  {
    return BYTE1(SharedUserData.SharedDataFlags) & 1;
  }
}
