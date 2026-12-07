/*
 * XREFs of NtfsSetBothCacheSizes
 * Callers:
 *     NtfsAddAllocation
 *     NtfsAddSparseAllocation
 *     NtfsChangeAttributeValue
 *     NtfsCommonWrite
 *     NtfsConvertToNonresident
 *     NtfsCreateNonresidentWithValue
 *     NtfsDeleteAllocation
 *     NtfsDeleteAllocationForward
 *     NtfsOffloadUpdateScb
 *     NtfsPostWriteProcessing
 *     NtfsReplaceAttribute
 *     NtfsResidentWrite
 *     NtfsRestoreScbSnapshots
 *     NtfsSetAllocationInfo
 *     NtfsSetEndOfFileInfo
 *     NtfsSetValidDataLengthInfo
 *     NtfsShuffleFile
 *     NtfsZeroDaxRange
 *     TxfMoveAttrToDifferentFile
 *     TxfTransSetAttrSizes
 * Callees:
 *     __security_check_cookie
 *     NtfsCreateInternalAttributeStream
 *     NtfsSetCcFileSizes
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsSetBothCacheSizes(__int64 a1, _FILE_OBJECT *a2, _CC_FILE_SIZES *a3, __int64 a4)
{
  _FILE_OBJECT *v5; // r9
  NTSTATUS v7; // ebx
  __int64 v9; // rdx
  __int128 v10; // xmm1
  LARGE_INTEGER AllocationSize; // rax
  _CC_FILE_SIZES v12; // [rsp+30h] [rbp-38h] BYREF

  v5 = a2;
  if ( a2 && a2->SectionObjectPointer != (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a4 + 280) + 16LL) && a1 )
  {
    NtfsCreateInternalAttributeStream(a1, a4, 0, 0, 0LL, 0LL);
    v5 = *(_FILE_OBJECT **)(a4 + 272);
  }
  if ( !*(_QWORD *)(*(_QWORD *)(a4 + 280) + 24LL) )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(a4 + 496) & 1) != 0 )
  {
    v9 = *(_QWORD *)(a4 + 184);
    v10 = *(_OWORD *)&a3->AllocationSize.LowPart;
    AllocationSize = a3->AllocationSize;
    v12.ValidDataLength.QuadPart = a3->ValidDataLength.QuadPart;
    *(_OWORD *)&v12.AllocationSize.LowPart = __PAIR128__(*((unsigned __int64 *)&v10 + 1), AllocationSize.QuadPart);
    v12.AllocationSize.QuadPart = AllocationSize.QuadPart - *(_QWORD *)(v9 + 1952);
    v12.FileSize.QuadPart = *((_QWORD *)&v10 + 1) - *(_QWORD *)(v9 + 1952);
    return (unsigned int)NtfsSetCcFileSizes(v5, a4, &v12);
  }
  else
  {
    v7 = CcSetFileSizesEx(v5, a3);
    if ( v7 < 0 && *(_DWORD *)(a4 + 212) )
    {
      ExRaiseStatus(v7);
    }
    if ( NtfsStatusDebugFlags
      && v7
      && v7 != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
      && (unsigned int)(v7 - 298) > 1
      && (unsigned int)v7 < 0xFFFFFFED
      && v7 != STATUS_CANT_WAIT
      && v7 != STATUS_MORE_PROCESSING_REQUIRED
      && v7 != STATUS_END_OF_FILE
      && (unsigned int)(v7 + 2147483643) > 1
      && v7 != STATUS_PENDING )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v7, 0x516C3u);
    }
  }
  return (unsigned int)v7;
}
