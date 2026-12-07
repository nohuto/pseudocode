/*
 * XREFs of EnumerateNextDevice
 * Callers:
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

__int64 __fastcall EnumerateNextDevice(__int64 *a1, _QWORD *a2)
{
  __int64 v2; // rax
  __int64 v4; // r8
  __int64 *v5; // rdx
  __int64 v6; // rax

  v2 = a1[2];
  *a2 = 0LL;
  if ( v2 )
  {
    if ( *((_BYTE *)a1 + 24) )
    {
      return 3221226021LL;
    }
    *((_BYTE *)a1 + 24) = 1;
  }
  else
  {
    v4 = *a1;
    if ( !*a1 )
    {
      return 3221226021LL;
    }
    v5 = (__int64 *)a1[1];
    v6 = *v5;
    a1[1] = *v5;
    if ( v6 == v4 )
    {
      return 3221226021LL;
    }
    v2 = v6 - *((unsigned int *)a1 + 6);
  }
  *a2 = v2;
  return 0LL;
}
