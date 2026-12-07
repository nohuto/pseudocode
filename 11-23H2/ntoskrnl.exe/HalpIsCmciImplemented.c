/*
 * XREFs of HalpIsCmciImplemented
 * Callers:
 *     HalpCorrectMachineCheckErrSrc
 *     HalpInitializeCmc
 *     HalpMcaResumeProcessorConfig
 *     HalpMcaSetFeatureFlags
 * Callees:
 *     HalpGetCpuVendor
 *     HalpInterruptIsCmciSupported
 *     HalpInterruptIsDeferredErrorSupported
 */

char HalpIsCmciImplemented()
{
  unsigned __int8 CpuVendor; // al
  bool IsCmciSupported; // bl
  signed __int32 v3[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( !HalpCmciImplementationChecked )
  {
    CpuVendor = HalpGetCpuVendor();
    if ( CpuVendor == 2 )
    {
      IsCmciSupported = HalpInterruptIsCmciSupported();
    }
    else if ( CpuVendor == 1 )
    {
      IsCmciSupported = HalpInterruptIsCmciSupported();
      if ( IsCmciSupported )
      {
        HalpDeferredErrorInterruptPresent = HalpInterruptIsDeferredErrorSupported();
      }
    }
    else
    {
      IsCmciSupported = 0;
    }
    HalpCmciImplementationPresent = IsCmciSupported;
    _InterlockedOr(v3, 0);
    HalpCmciImplementationChecked = 1;
  }
  return HalpCmciImplementationPresent;
}
