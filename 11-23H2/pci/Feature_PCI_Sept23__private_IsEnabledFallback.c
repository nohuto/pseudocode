/*
 * XREFs of Feature_PCI_Sept23__private_IsEnabledFallback @ 0x1C000DA24
 * Callers:
 *     Feature_PCI_Sept23__private_IsEnabledDeviceUsage @ 0x1C000D9EC (Feature_PCI_Sept23__private_IsEnabledDeviceUsage.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x1C000DA94 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_PCI_Sept23__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &wil_details_featureDescriptors_a);
}
