/*
 * XREFs of wil_details_IsEnabledFallback @ 0x1C000DA94
 * Callers:
 *     Feature_PCI_Sept23__private_IsEnabledFallback @ 0x1C000DA24 (Feature_PCI_Sept23__private_IsEnabledFallback.c)
 *     Feature_Servicing_TunneledUSB4_Hack__private_IsEnabledFallback @ 0x1C000DB60 (Feature_Servicing_TunneledUSB4_Hack__private_IsEnabledFallback.c)
 *     Feature_3100787000__private_IsEnabledFallback @ 0x1C000DBB4 (Feature_3100787000__private_IsEnabledFallback.c)
 *     Feature_Servicing_Pci_WaitWakeReference__private_IsEnabledFallback @ 0x1C000DBD0 (Feature_Servicing_Pci_WaitWakeReference__private_IsEnabledFallback.c)
 *     Feature_Servicing_Pci_FpbClearBiosConfig__private_IsEnabledFallback @ 0x1C000DC24 (Feature_Servicing_Pci_FpbClearBiosConfig__private_IsEnabledFallback.c)
 *     Feature_629039417__private_IsEnabledFallback @ 0x1C000DCB0 (Feature_629039417__private_IsEnabledFallback.c)
 *     Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_IsEnabledFallback @ 0x1C000DD04 (Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_IsEnabledFallback.c)
 *     Feature_Servicing_PciFPBResourceStartAlignment__private_IsEnabledFallback @ 0x1C000DD58 (Feature_Servicing_PciFPBResourceStartAlignment__private_IsEnabledFallback.c)
 *     Feature_Servicing_PciBridgeInterruptSync__private_IsEnabledFallback @ 0x1C000DD74 (Feature_Servicing_PciBridgeInterruptSync__private_IsEnabledFallback.c)
 *     Feature_Servicing_Pci_FpbFdoStartingNonMem__private_IsEnabledFallback @ 0x1C000DDC8 (Feature_Servicing_Pci_FpbFdoStartingNonMem__private_IsEnabledFallback.c)
 *     Feature_Servicing_PciRapidHotplug__private_IsEnabledFallback @ 0x1C000DF40 (Feature_Servicing_PciRapidHotplug__private_IsEnabledFallback.c)
 *     Feature_Servicing_BugcheckC4DueToPCINPEMRestoreIssue__private_IsEnabledFallback @ 0x1C000DF94 (Feature_Servicing_BugcheckC4DueToPCINPEMRestoreIssue__private_IsEnabledFallback.c)
 *     Feature_2904972602__private_IsEnabledFallback @ 0x1C000DFE8 (Feature_2904972602__private_IsEnabledFallback.c)
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x1C0001C30 (wil_details_FeatureReporting_ReportUsageToService.c)
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath @ 0x1C000DA40 (wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath.c)
 *     wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState @ 0x1C0014E5C (wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState.c)
 */

__int64 __fastcall wil_details_IsEnabledFallback(__int64 a1, int a2, _QWORD *a3)
{
  char v5; // bl
  __int64 v6; // rdi

  v5 = a1;
  if ( (a1 & 2) != 0 )
  {
    v6 = (unsigned int)a1;
  }
  else
  {
    v6 = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(*a3, a1);
    v5 = v6;
  }
  if ( a2 )
  {
    wil_details_FeatureReporting_ReportUsageToService((__int64)a3, v6, a2);
    if ( (unsigned int)(a2 - 3) <= 1 )
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v6, a2, (__int64)a3);
  }
  return v5 & 1;
}
