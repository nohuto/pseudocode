/*
 * XREFs of RtlInitializeHeapManager
 * Callers:
 *     LdrpInitializeProcess
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     memset$thunk$772440563353939046
 *     RtlGetSuiteMask
 *     RtlHpInitializeHeapManager
 *     RtlInitializeCriticalSectionEx
 *     RtlIsProcessorFeaturePresent
 *     RtlpGetModifiedProcessCookie
 *     RtlpHeapGenerateRandomValue64
 *     RtlpHpInitializePerfPolicies
 *     RtlpHpOptIntoSegmentHeap
 *     RtlpHpOverrideGCInterval
 *     RtlpInitializeLowFragHeapManager
 *     SbSelectProcedure
 */

int __fastcall RtlInitializeHeapManager(unsigned __int16 *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  bool v6; // zf
  int v7; // eax
  struct _PEB *v8; // rdi
  void (*v9)(void); // rax
  int v10; // eax
  int v11; // ecx
  char v12; // al
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v19; // [rsp+38h] [rbp+10h] BYREF

  memset_thunk_772440563353939046(&RtlpHpHeapGlobals, 0, 0x40uLL);
  RtlpHpHeapGlobals = RtlpHeapGenerateRandomValue64(v3, v2);
  qword_180187F48 = RtlpHeapGenerateRandomValue64(v5, v4);
  qword_180187F50 = (__int64)&RtlpHeapFailureInfo;
  v6 = RtlIsProcessorFeaturePresent(0x2Au) == 0;
  v7 = qword_180187F78;
  if ( !v6 )
  {
    v7 = qword_180187F78 | 1;
  }
  LODWORD(qword_180187F78) = v7 | 2;
  v8 = NtCurrentPeb();
  v19 = 0;
  if ( (RtlpLowFragHeapGlobalFlags & 0x10) != 0 || (unsigned int)RtlpHpOptIntoSegmentHeap(a1, &v19) )
  {
    RtlpHpHeapFeatures |= 1u;
    v9 = (void (*)(void))qword_180188988;
    if ( qword_180188988
      || (v9 = (void (*)(void))SbSelectProcedure(2880154539LL, 0, (__int64)"kLsE", 1u),
          (qword_180188988 = (__int64)v9) != 0) )
    {
      v9();
    }
  }
  if ( (RtlpHpLfhPerfFlags & 0x40) != 0 )
  {
    RtlpHpGCInterval.QuadPart = -10000000LL;
    RtlpHpOverrideGCInterval(a1);
  }
  RtlpHpInitializePerfPolicies(v19);
  if ( (RtlpLowFragHeapGlobalFlags & 8) != 0 )
  {
    RtlpHpHeapFeatures &= ~1u;
  }
  RtlpDisableBreakOnFailureCookie = RtlpGetModifiedProcessCookie();
  if ( (NtCurrentPeb()->NtGlobalFlag & 0x100000) != 0 )
  {
    v10 = RtlpHeapErrorHandlerThreshold;
    if ( RtlpHeapErrorHandlerThreshold <= 1 )
    {
      v10 = 2;
    }
    v11 = 0;
    RtlpHeapErrorHandlerThreshold = v10;
  }
  else
  {
    v11 = RtlpDisableBreakOnFailureCookie;
  }
  v12 = RtlpDisableHeapLookaside & 1;
  v8->MaximumNumberOfHeaps = 16;
  v8->NumberOfHeaps = 0;
  RtlpDisableBreakOnFailureCookie = v12 != 0 ? v11 : 0;
  v8->ProcessHeaps = (void **)&RtlpProcessHeapsListBuffer;
  RtlInitializeCriticalSectionEx(&RtlpProcessHeapsListLock, 0, 0x10000000u);
  RtlpHeapKey = RtlpHeapGenerateRandomValue64(v14, v13);
  if ( (RtlGetSuiteMask() & 0x10000) != 0 )
  {
    RtlpLowFragHeapGlobalFlags |= 4u;
    RtlpLargestLfhBlock = 1024LL;
  }
  RtlpInitializeLowFragHeapManager(v16, v15);
  return RtlHpInitializeHeapManager(v17);
}
