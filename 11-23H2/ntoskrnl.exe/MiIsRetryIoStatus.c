/*
 * XREFs of MiIsRetryIoStatus
 * Callers:
 *     MiFlushSectionInternal
 *     MiLogFailedDriverLoad
 *     MiMakeOutswappedPageResident
 *     MiReadImageHeaders
 *     MiWaitForInPageComplete
 *     MiWriteComplete
 *     MiZeroPageWrite
 *     MmAccessFault
 * Callees:
 *     FsRtlIsTotalDeviceFailure
 */

_BOOL8 __fastcall MiIsRetryIoStatus(NTSTATUS a1, unsigned __int64 a2)
{
  return a1 == STATUS_INSUFFICIENT_RESOURCES
      || a1 == STATUS_WORKING_SET_QUOTA
      || a1 == STATUS_NO_MEMORY
      || a2 > 0x1000 && !FsRtlIsTotalDeviceFailure(a1);
}
