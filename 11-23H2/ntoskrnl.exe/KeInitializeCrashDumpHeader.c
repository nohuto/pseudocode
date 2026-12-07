/*
 * XREFs of KeInitializeCrashDumpHeader
 * Callers:
 *     <none>
 * Callees:
 *     IoFillDumpHeader
 */

NTSTATUS __stdcall KeInitializeCrashDumpHeader(
        ULONG DumpType,
        ULONG Flags,
        PVOID Buffer,
        ULONG BufferSize,
        PULONG BufferNeeded)
{
  if ( BufferNeeded )
  {
    *BufferNeeded = 0x2000;
  }
  if ( DumpType != 1 )
  {
    return STATUS_INVALID_PARAMETER_1;
  }
  if ( Flags )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  if ( BufferSize < 0x2000 )
  {
    return STATUS_INVALID_PARAMETER_4;
  }
  IoFillDumpHeader(Buffer, 1, 0, 0LL, 0LL, 0LL, 0LL, (__int64)KeGetCurrentThread());
  return 0;
}
