/*
 * XREFs of HalpGetCpuInfo
 * Callers:
 *     HalpAcpiShouldIgnoreSdevTable
 *     HalpDpPostReplaceInitialization
 *     HalpErrataApplyPerProcessor
 *     HalpGetCpuVendor
 *     HalpInterruptIsDeferredErrorSupported
 *     HalpInterruptIsMsiSupported
 *     HalpIommuGetPageTableType
 *     HalpLbrInitialize
 *     HalpPiix4Detect
 *     HalpProcGetFeatureBits
 *     HalpSetSystemInformation
 *     HalpTimerConfigureQpcBypass
 *     HalpTscCheckAdjustMsrCapability
 * Callees:
 *     <none>
 */

char __fastcall HalpGetCpuInfo(char *a1, unsigned __int8 *a2, unsigned __int8 *a3, unsigned __int8 *a4)
{
  struct _KPRCB *CurrentPrcb; // r10

  CurrentPrcb = KeGetCurrentPrcb();
  if ( !CurrentPrcb->CpuID )
  {
    return 0;
  }
  if ( a1 )
  {
    *a1 = CurrentPrcb->CpuType;
  }
  if ( a2 )
  {
    *a2 = CurrentPrcb->CpuStepping;
  }
  if ( a3 )
  {
    *a3 = CurrentPrcb->CpuModel;
  }
  if ( a4 )
  {
    *a4 = CurrentPrcb->CpuVendor;
  }
  return 1;
}
