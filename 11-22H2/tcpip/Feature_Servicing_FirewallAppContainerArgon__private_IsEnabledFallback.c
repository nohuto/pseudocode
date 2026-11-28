/*
 * XREFs of Feature_Servicing_FirewallAppContainerArgon__private_IsEnabledFallback @ 0x1C00D2BC8
 * Callers:
 *     Feature_Servicing_FirewallAppContainerArgon__private_IsEnabledDeviceUsage @ 0x1C00D2B90 (Feature_Servicing_FirewallAppContainerArgon__private_IsEnabledDeviceUsage.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x1C00D27AC (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_Servicing_FirewallAppContainerArgon__private_IsEnabledFallback(__int64 a1, int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_Servicing_FirewallAppContainerArgon__private_descriptor);
}
