/*
 * XREFs of HalpGetCpuVendor
 * Callers:
 *     HaliWheaInitProcessorGenericSection
 *     HalpCmciHandler
 *     HalpCmciInitProcessor
 *     HalpCmciPollProcessor
 *     HalpCmciSetProcessorConfig
 *     HalpCmcPollProcessor
 *     HalpHvInitMcaStatusMsrCache
 *     HalpHvLpReadMcaStatusMsr
 *     HalpIsCmciImplemented
 *     HalpIsLmceSupported
 *     HalpMcaInitializeErrorSection
 *     HalpMcaPopulateErrorData
 *     HalpMcaProcessorBankClear
 *     HalpMcaProcessorBankConfig
 *     HalpMcaReadError
 *     HalpMcaReadErrorCorrected
 *     HalpMcaReportError
 *     HalpMcaSetFeatureFlags
 *     HalpWheaReadMsrAddress
 *     HalpWheaReadMsrMisc
 *     HalpWheaReadMsrStatus
 *     HalpWheaWriteMsrControl
 *     HalpWheaWriteMsrStatus
 * Callees:
 *     HalpGetCpuInfo
 */

unsigned __int8 HalpGetCpuVendor()
{
  char CpuInfo; // al
  unsigned __int8 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  CpuInfo = HalpGetCpuInfo(0LL, 0LL, 0LL, &v2);
  return CpuInfo != 0 ? v2 : 0;
}
