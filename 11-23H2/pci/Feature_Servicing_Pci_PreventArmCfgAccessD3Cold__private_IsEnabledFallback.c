/*
 * XREFs of Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_IsEnabledFallback @ 0x1C000DD04
 * Callers:
 *     Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_IsEnabledDeviceUsage @ 0x1C000DCCC (Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_IsEnabledDeviceUsage.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x1C000DA94 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_IsEnabledFallback(__int64 a1, int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_descriptor);
}
