/*
 * XREFs of NtfsSetBothCacheSizes @ 0x1C0015DC4
 * Callers:
 *     NtfsPostWriteProcessing @ 0x1C000F7D0 (NtfsPostWriteProcessing.c)
 *     NtfsCommonWrite @ 0x1C0010440 (NtfsCommonWrite.c)
 *     NtfsResidentWrite @ 0x1C0015790 (NtfsResidentWrite.c)
 *     NtfsRestoreScbSnapshots @ 0x1C00246CC (NtfsRestoreScbSnapshots.c)
 *     NtfsDeleteAllocationForward @ 0x1C00CE89C (NtfsDeleteAllocationForward.c)
 *     NtfsAddAllocation @ 0x1C00F3854 (NtfsAddAllocation.c)
 *     NtfsDeleteAllocation @ 0x1C011CB38 (NtfsDeleteAllocation.c)
 *     NtfsConvertToNonresident @ 0x1C011D7B4 (NtfsConvertToNonresident.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C011DF30 (NtfsCreateNonresidentWithValue.c)
 *     NtfsReplaceAttribute @ 0x1C011E498 (NtfsReplaceAttribute.c)
 *     NtfsSetAllocationInfo @ 0x1C01276C0 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0129E70 (NtfsSetEndOfFileInfo.c)
 *     NtfsChangeAttributeValue @ 0x1C012FBE0 (NtfsChangeAttributeValue.c)
 *     NtfsAddSparseAllocation @ 0x1C0164304 (NtfsAddSparseAllocation.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C0168440 (NtfsSetValidDataLengthInfo.c)
 *     NtfsZeroDaxRange @ 0x1C020B948 (NtfsZeroDaxRange.c)
 *     NtfsOffloadUpdateScb @ 0x1C0232BE4 (NtfsOffloadUpdateScb.c)
 *     NtfsShuffleFile @ 0x1C02448B0 (NtfsShuffleFile.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C027A034 (TxfMoveAttrToDifferentFile.c)
 *     TxfTransSetAttrSizes @ 0x1C0299844 (TxfTransSetAttrSizes.c)
 * Callees:
 *     NtfsSetCcFileSizes @ 0x1C0015040 (NtfsSetCcFileSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00D6AE4 (NtfsCreateInternalAttributeStream.c)
 */

__int64 __fastcall NtfsSetBothCacheSizes(__int64 a1, _FILE_OBJECT *a2, struct _CC_FILE_SIZES *a3, __int64 a4)
{
  _FILE_OBJECT *v5; // r9
  unsigned int v7; // ebx
  __int64 v9; // rdx
  __int128 v10; // xmm1
  LARGE_INTEGER AllocationSize; // rax
  struct _CC_FILE_SIZES v12; // [rsp+30h] [rbp-38h] BYREF

  v5 = a2;
  if ( a2 && *((_QWORD *)a2 + 5) != *(_QWORD *)(a4 + 280) + 16LL && a1 )
  {
    NtfsCreateInternalAttributeStream(a1, a4, 0, 0, 0LL, 0LL);
    v5 = *(_FILE_OBJECT **)(a4 + 272);
  }
  if ( !*(_QWORD *)(*(_QWORD *)(a4 + 280) + 24LL) )
    return 0LL;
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
    if ( (v7 & 0x80000000) != 0 && *(_DWORD *)(a4 + 212) )
      ExRaiseStatus(v7);
    if ( NtfsStatusDebugFlags
      && v7
      && v7 != 294
      && v7 - 298 > 1
      && v7 < 0xFFFFFFED
      && v7 != -1073741608
      && v7 != -1073741802
      && v7 != -1073741807
      && v7 + 2147483643 > 1
      && v7 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v7, 333507LL);
    }
  }
  return v7;
}
