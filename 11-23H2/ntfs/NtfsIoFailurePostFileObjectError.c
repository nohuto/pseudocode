/*
 * XREFs of NtfsIoFailurePostFileObjectError @ 0x1C00611D4
 * Callers:
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C00227F0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsMasterIrpSyncCompletionRoutine @ 0x1C00263E0 (NtfsMasterIrpSyncCompletionRoutine.c)
 *     NtfsAssociatedIrpCompletionRoutine @ 0x1C0028610 (NtfsAssociatedIrpCompletionRoutine.c)
 *     NtfsPagingFileIo @ 0x1C0036BA0 (NtfsPagingFileIo.c)
 *     NtfsPagingFileCompletionRoutine @ 0x1C00371D0 (NtfsPagingFileCompletionRoutine.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C00514AC (NtfsPagingFileIoWithNoAllocation.c)
 * Callees:
 *     NtfsIoPerfPostFileObjectInfo @ 0x1C0061234 (NtfsIoPerfPostFileObjectInfo.c)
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
