/*
 * XREFs of NtfsInitializeCompatibilityModeKeyPath @ 0x1C01B14F4
 * Callers:
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C01AF280 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsUpdateDisableLastAccessValue @ 0x1C0246708 (NtfsUpdateDisableLastAccessValue.c)
 *     DriverEntry @ 0x1C02A5254 (DriverEntry.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0038780 (memset.c)
 */

__int64 NtfsInitializeCompatibilityModeKeyPath()
{
  __int64 v0; // rax
  NTSTATUS PersistedStateLocation; // ebx
  ULONG BufferLengthOut; // [rsp+50h] [rbp+8h] BYREF

  BufferLengthOut = 0;
  v0 = -1LL;
  do
    ++v0;
  while ( NtfsCompatibilityModeKeyPath[v0] );
  if ( v0 )
    return 0LL;
  PersistedStateLocation = RtlGetPersistedStateLocation(
                             L"FileSystem",
                             0LL,
                             L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\FileSystem",
                             LocationTypeRegistry,
                             NtfsCompatibilityModeKeyPath,
                             0x104u,
                             &BufferLengthOut);
  if ( PersistedStateLocation < 0 )
    memset(NtfsCompatibilityModeKeyPath, 0, sizeof(NtfsCompatibilityModeKeyPath));
  if ( NtfsStatusDebugFlags
    && PersistedStateLocation
    && PersistedStateLocation != 294
    && (unsigned int)(PersistedStateLocation - 298) > 1
    && (unsigned int)PersistedStateLocation < 0xFFFFFFED
    && PersistedStateLocation != -1073741608
    && PersistedStateLocation != -1073741802
    && PersistedStateLocation != -1073741807
    && (unsigned int)(PersistedStateLocation + 2147483643) > 1
    && PersistedStateLocation != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, PersistedStateLocation, 0x1A1C69u);
  }
  return (unsigned int)PersistedStateLocation;
}
