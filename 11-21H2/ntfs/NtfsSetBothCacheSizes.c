/*
 * XREFs of NtfsSetBothCacheSizes @ 0x1C00059FC
 * Callers:
 *     NtfsRestoreScbSnapshots @ 0x1C0007780 (NtfsRestoreScbSnapshots.c)
 *     NtfsResidentWrite @ 0x1C001C0EC (NtfsResidentWrite.c)
 *     NtfsPostWriteProcessing @ 0x1C001F518 (NtfsPostWriteProcessing.c)
 *     NtfsCommonWrite @ 0x1C0020160 (NtfsCommonWrite.c)
 *     NtfsDeleteAllocation @ 0x1C00CFBD4 (NtfsDeleteAllocation.c)
 *     NtfsChangeAttributeValue @ 0x1C01243F0 (NtfsChangeAttributeValue.c)
 *     NtfsConvertToNonresident @ 0x1C0134948 (NtfsConvertToNonresident.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C01350BC (NtfsCreateNonresidentWithValue.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0137CE0 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C0139D3C (NtfsSetAllocationInfo.c)
 *     NtfsAddAllocation @ 0x1C0142A6C (NtfsAddAllocation.c)
 *     NtfsReplaceAttribute @ 0x1C01476B0 (NtfsReplaceAttribute.c)
 *     NtfsAddSparseAllocation @ 0x1C0152554 (NtfsAddSparseAllocation.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C01566B4 (NtfsSetValidDataLengthInfo.c)
 *     NtfsDeleteAllocationForward @ 0x1C01F1B68 (NtfsDeleteAllocationForward.c)
 *     NtfsZeroDaxRange @ 0x1C02024BC (NtfsZeroDaxRange.c)
 *     NtfsOffloadUpdateScb @ 0x1C0229F04 (NtfsOffloadUpdateScb.c)
 *     NtfsShuffleFile @ 0x1C023B868 (NtfsShuffleFile.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C026C948 (TxfMoveAttrToDifferentFile.c)
 *     TxfTransSetAttrSizes @ 0x1C028C1F8 (TxfTransSetAttrSizes.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetCcFileSizes @ 0x1C001C65C (NtfsSetCcFileSizes.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011D3B8 (NtfsCreateInternalAttributeStream.c)
 */

__int64 __fastcall NtfsSetBothCacheSizes(__int64 a1, _FILE_OBJECT *a2, struct _CC_FILE_SIZES *a3, __int64 a4)
{
  _FILE_OBJECT *v5; // r9
  unsigned int v7; // ebx
  __int64 v9; // rdx
  __int128 v10; // xmm1
  LARGE_INTEGER AllocationSize; // rax
  unsigned __int128 v12; // [rsp+30h] [rbp-38h] BYREF
  LARGE_INTEGER ValidDataLength; // [rsp+40h] [rbp-28h]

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
    ValidDataLength = a3->ValidDataLength;
    v12 = __PAIR128__(*((unsigned __int64 *)&v10 + 1), AllocationSize.QuadPart);
    *(_QWORD *)&v12 = AllocationSize.QuadPart - *(_QWORD *)(v9 + 1952);
    *((_QWORD *)&v12 + 1) = *((_QWORD *)&v10 + 1) - *(_QWORD *)(v9 + 1952);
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
      NtfsStatusTraceAndDebugInternal(0LL, v7, 333513LL);
    }
  }
  return v7;
}
