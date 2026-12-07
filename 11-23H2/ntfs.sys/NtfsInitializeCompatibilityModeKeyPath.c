/*
 * XREFs of NtfsInitializeCompatibilityModeKeyPath
 * Callers:
 *     DriverEntry
 *     NtfsUpdateDisableLastAccessValue
 *     NtfsUpdateDynamicRegistrySettings
 * Callees:
 *     memset
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 NtfsInitializeCompatibilityModeKeyPath()
{
  __int64 v0; // rax
  NTSTATUS PersistedStateLocation; // ebx
  ULONG BufferLengthOut; // [rsp+50h] [rbp+8h] BYREF

  BufferLengthOut = 0;
  v0 = -1LL;
  do
  {
    ++v0;
  }
  while ( NtfsCompatibilityModeKeyPath[v0] );
  if ( v0 )
  {
    return 0LL;
  }
  PersistedStateLocation = RtlGetPersistedStateLocation(
                             L"FileSystem",
                             0LL,
                             L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\FileSystem",
                             LocationTypeRegistry,
                             NtfsCompatibilityModeKeyPath,
                             0x104u,
                             &BufferLengthOut);
  if ( PersistedStateLocation < 0 )
  {
    memset(NtfsCompatibilityModeKeyPath, 0, sizeof(NtfsCompatibilityModeKeyPath));
  }
  if ( NtfsStatusDebugFlags
    && PersistedStateLocation
    && PersistedStateLocation != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
    && (unsigned int)(PersistedStateLocation - 298) > 1
    && (unsigned int)PersistedStateLocation < 0xFFFFFFED
    && PersistedStateLocation != STATUS_CANT_WAIT
    && PersistedStateLocation != STATUS_MORE_PROCESSING_REQUIRED
    && PersistedStateLocation != STATUS_END_OF_FILE
    && (unsigned int)(PersistedStateLocation + 2147483643) > 1
    && PersistedStateLocation != STATUS_PENDING )
  {
    NtfsStatusTraceAndDebugInternal(0LL, PersistedStateLocation, 0x1A1D5Bu);
  }
  return (unsigned int)PersistedStateLocation;
}
