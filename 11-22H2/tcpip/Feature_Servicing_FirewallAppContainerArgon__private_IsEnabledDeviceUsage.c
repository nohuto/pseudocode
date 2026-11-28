/*
 * XREFs of Feature_Servicing_FirewallAppContainerArgon__private_IsEnabledDeviceUsage @ 0x1C00D2B90
 * Callers:
 *     IndicateDropAudit @ 0x1C0062210 (IndicateDropAudit.c)
 *     WfpAleGetCapabilities @ 0x1C0087EF0 (WfpAleGetCapabilities.c)
 *     IndicateAleSuccessAudit @ 0x1C015F7B4 (IndicateAleSuccessAudit.c)
 *     IndicateVetoAudit @ 0x1C015FEF8 (IndicateVetoAudit.c)
 * Callees:
 *     Feature_Servicing_FirewallAppContainerArgon__private_IsEnabledFallback @ 0x1C00D2BC8 (Feature_Servicing_FirewallAppContainerArgon__private_IsEnabledFallback.c)
 */

__int64 Feature_Servicing_FirewallAppContainerArgon__private_IsEnabledDeviceUsage()
{
  if ( (Feature_Servicing_FirewallAppContainerArgon__private_featureState & 0x10) != 0 )
    return Feature_Servicing_FirewallAppContainerArgon__private_featureState & 1;
  else
    return Feature_Servicing_FirewallAppContainerArgon__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_FirewallAppContainerArgon__private_featureState,
             3LL);
}
