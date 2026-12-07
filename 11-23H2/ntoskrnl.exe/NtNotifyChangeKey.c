/*
 * XREFs of NtNotifyChangeKey
 * Callers:
 *     ExpWatchLicenseInfoWork
 *     ExpWatchProductTypeInitialization
 *     ExpWatchProductTypeWork
 *     SepAdtOpenRegAndSetupNotification
 *     SepAdtRegNotificationCallback
 * Callees:
 *     NtNotifyChangeMultipleKeys
 */

NTSTATUS NtNotifyChangeKey(
        HANDLE KeyHandle,
        HANDLE Event,
        PIO_APC_ROUTINE ApcRoutine,
        PVOID ApcContext,
        PIO_STATUS_BLOCK IoStatusBlock,
        ULONG CompletionFilter,
        BOOLEAN WatchTree,
        PVOID Buffer,
        ULONG BufferSize,
        BOOLEAN Asynchronous)
{
  return NtNotifyChangeMultipleKeys(
           KeyHandle,
           0,
           0LL,
           Event,
           ApcRoutine,
           ApcContext,
           IoStatusBlock,
           CompletionFilter,
           WatchTree,
           Buffer,
           BufferSize,
           Asynchronous);
}
