/*
 * XREFs of NtClose_0
 * Callers:
 *     RtlpDiskSpeedInitialize
 *     RtlpQueryDiskSpacePolicy
 *     RtlpQueryDiskWriteConstraintPolicy
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall NtClose_0(HANDLE Handle)
{
  return NtClose(Handle);
}
