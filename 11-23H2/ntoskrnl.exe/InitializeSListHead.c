/*
 * XREFs of InitializeSListHead
 * Callers:
 *     ?SmInitialize@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAU_SMKM_STORE_MGR_PARAMS@@@Z
 *     ?StInitialize@?$ST_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     EtwpCovSampCaptureContextStart
 *     EtwpCovSampLookasideControlInitialize
 *     EtwpCovSampLookasideInitialize
 *     EtwpEnableStackCaching
 *     EtwpInitializeCompression
 *     EtwpInitLoggerContext
 *     ExInitializeLookasideListExInternal
 *     ExInitializeNPagedLookasideListInternal
 *     ExInitializePagedLookasideListInternal
 *     ExInitializeSystemLookasideList
 *     HvlpSetupCachedHypercallPages
 *     KiInitPrcb
 *     MiAbsorbPossibleEngineChanges
 *     MiCreatePagefile
 *     MiCreateTopLevelUltraMappings
 *     MiInitializeNuma
 *     MiInitializePageFaultResources
 *     MiInitializePartition
 *     MiInitializeSections
 *     MmInitializeProcessAddressSpace
 *     PfFbBufferListInitialize
 *     PfTAccessTracingInitialize
 *     PfTInitialize
 *     RtlpDynamicLookasideInitialize
 *     RtlpHpVsContextInitialize
 *     RtlStdInitializeStackDatabase
 *     VfPoolInitPhase1
 *     ViTargetDriversAllocateVerifiedData
 *     WdipSemFreePool
 *     WdipSemInitializeGlobalState
 * Callees:
 *     RtlRaiseStatus
 */

void __stdcall InitializeSListHead(PSLIST_HEADER SListHead)
{
  if ( ((unsigned __int8)SListHead & 0xF) != 0 )
  {
    RtlRaiseStatus(STATUS_DATATYPE_MISALIGNMENT);
  }
  *SListHead = 0LL;
}
