/*
 * XREFs of NtfsIoFailurePostFileObjectError @ 0x1C0061194
 * Callers:
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C00227F0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsMasterIrpSyncCompletionRoutine @ 0x1C00263E0 (NtfsMasterIrpSyncCompletionRoutine.c)
 *     NtfsAssociatedIrpCompletionRoutine @ 0x1C0028720 (NtfsAssociatedIrpCompletionRoutine.c)
 *     NtfsPagingFileIo @ 0x1C0036B90 (NtfsPagingFileIo.c)
 *     NtfsPagingFileCompletionRoutine @ 0x1C00371C0 (NtfsPagingFileCompletionRoutine.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C005146C (NtfsPagingFileIoWithNoAllocation.c)
 * Callees:
 *     NtfsIoPerfPostFileObjectInfo @ 0x1C00611F4 (NtfsIoPerfPostFileObjectInfo.c)
 */

__int64 __fastcall NtfsIoFailurePostFileObjectError(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6)
{
  __int64 result; // rax

  result = a6;
  if ( a6 != -1073741608 && a6 != -1073741432 && a1 )
    return NtfsIoPerfPostFileObjectInfo(a1, a2, a3, 0LL, -1, a4, a5, 0LL, a6);
  __int2c();
  return result;
}
