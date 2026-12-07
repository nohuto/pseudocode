/*
 * XREFs of ResetEnumerationContext
 * Callers:
 *     ComputeProcessorEnergyMsrEx
 *     CpcHighestNotifyWorker
 *     InitCpcStatesInternal
 *     InitializeEnergyEstimationForEfficiencyClass
 *     InitLegacyPccInternal
 *     InitPerfFeedbackInternal
 *     InitPerfStatesInternal
 *     ProcLibTraceControlCallback
 *     RegisterKernelPepPerf
 *     RetrieveEfficiencyClassInformation
 *     ValidatePerfDomainSymmetry
 * Callees:
 *     <none>
 */

__int64 __fastcall ResetEnumerationContext(__int64 *a1)
{
  __int64 result; // rax

  if ( a1[2] )
  {
    *((_BYTE *)a1 + 24) = 0;
  }
  else
  {
    result = *a1;
    a1[1] = *a1;
  }
  return result;
}
