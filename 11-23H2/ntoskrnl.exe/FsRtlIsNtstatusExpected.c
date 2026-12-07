/*
 * XREFs of FsRtlIsNtstatusExpected
 * Callers:
 *     CcAcquireByteRangeForWrite
 *     CcAsyncReadPrefetch
 *     CcCopyBytesToUserBuffer
 *     CcGetVacbMiss
 *     CcInitializeCacheMapInternal
 *     CcLockSystemCacheBuffer
 *     CcMapAndCopyInToCache
 *     CcMdlWriteComplete2
 *     CcPerformReadAhead
 *     CcSetFileSizesEx
 *     FsRtlCancelNotify
 *     FsRtlCopyRead
 *     FsRtlCopyWrite
 *     FsRtlMdlReadDev
 *     FsRtlNormalizeNtstatus
 *     FsRtlNotifyFilterReportChange
 *     FsRtlNotifyFilterReportChangeLiteEx
 *     FsRtlPrepareMdlWriteDev
 *     RawDispatch
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall FsRtlIsNtstatusExpected(NTSTATUS Exception)
{
  if ( Exception <= -1073741753 )
  {
    if ( Exception != STATUS_SEMAPHORE_LIMIT_EXCEEDED
      && Exception != STATUS_GUARD_PAGE_VIOLATION
      && Exception != STATUS_DATATYPE_MISALIGNMENT
      && Exception != STATUS_BREAKPOINT
      && Exception != STATUS_ACCESS_VIOLATION
      && Exception != STATUS_ILLEGAL_INSTRUCTION
      && Exception != STATUS_MUTANT_NOT_OWNED )
    {
      return 1;
    }
  }
  else if ( Exception != STATUS_ARRAY_BOUNDS_EXCEEDED
         && Exception != STATUS_INTEGER_DIVIDE_BY_ZERO
         && Exception != STATUS_PRIVILEGED_INSTRUCTION
         && Exception != STATUS_INSTRUCTION_MISALIGNMENT
         && Exception != STATUS_STACK_BUFFER_OVERRUN )
  {
    return Exception != STATUS_ASSERTION_FAILURE;
  }
  return 0;
}
