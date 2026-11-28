/*
 * XREFs of Feature_Servicing_PciRapidHotplug__private_IsEnabledFallback @ 0x1C000DE88
 * Callers:
 *     Feature_Servicing_PciRapidHotplug__private_IsEnabledDeviceUsage @ 0x1C000DE50 (Feature_Servicing_PciRapidHotplug__private_IsEnabledDeviceUsage.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x1C000DA84 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_Servicing_PciRapidHotplug__private_IsEnabledFallback(__int64 a1, int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_Servicing_PciRapidHotplug__private_descriptor);
}
