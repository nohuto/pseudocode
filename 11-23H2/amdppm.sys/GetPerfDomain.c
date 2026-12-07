/*
 * XREFs of GetPerfDomain
 * Callers:
 *     CpcHighestNotifyWorker
 *     InitCpcStatesInternal
 *     InitLegacyPccInternal
 *     InitPerfFeedbackInternal
 *     InitPerfStatesInternal
 *     RegisterKernelPepPerf
 *     ValidatePerfDomainSymmetry
 * Callees:
 *     InitializeEnumerationContext
 *     InitializeSingleEnumerationContext
 */

__int64 __fastcall GetPerfDomain(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  int v6; // edx
  unsigned int v7; // r9d

  v4 = *(_QWORD *)(a1 + 560);
  if ( v4 )
  {
    *a3 = *(_DWORD *)(v4 + 40);
    v5 = a2;
    v6 = 568;
  }
  else
  {
    if ( !byte_1C0012A38 || (v4 = *(_QWORD *)(a1 + 1080)) == 0 || *(_DWORD *)(v4 + 36) <= 1u )
    {
      *a3 = 0;
      InitializeSingleEnumerationContext(a1, a2);
      return v7;
    }
    *a3 = 1;
    v5 = a2;
    v6 = 1088;
  }
  InitializeEnumerationContext(v4 + 16, v6, v5);
  return v7;
}
