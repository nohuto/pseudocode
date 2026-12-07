/*
 * XREFs of SSHSupportAllocateNonPaged
 * Callers:
 *     SleepstudyHelperBuildBlocker
 *     SleepstudyHelperCreateBlockerData
 *     SleepstudyHelperCreateLibrary
 *     SmcProcessCreateRequest
 *     SmCreatePartition
 *     SmCrEncStart
 *     SmcStoreCreate
 *     SmcStoreResize
 *     SmcStoreSlotReserve
 *     SmKmFileInfoDuplicate
 *     SmKmKeyGenNewKey
 *     SmKmKeyGenStart
 *     SmKmStoreAdd
 *     SmKmStoreCreatePrepare
 *     SmKmStoreFileWriteHeader
 *     SmpKeyedStoreCreate
 *     SmProcessCreateRequest
 *     SmProcessListRequest
 *     SmProcessStatsRequest
 *     SmStoreSetProcessVaRanges
 * Callees:
 *     ExAllocatePool2
 */

PVOID __fastcall SSHSupportAllocateNonPaged(SIZE_T NumberOfBytes, ULONG Tag)
{
  return ExAllocatePool2(POOL_FLAG_NON_PAGED, NumberOfBytes, Tag);
}
