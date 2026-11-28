/*
 * XREFs of GetPersistedRegistryLocationW @ 0x1800E7110
 * Callers:
 *     GetPersistedRegistryValueW @ 0x1800E3090 (GetPersistedRegistryValueW.c)
 *     DeletePersistedRegistryValue @ 0x18012D350 (DeletePersistedRegistryValue.c)
 *     SetPersistedRegistryValue @ 0x18012D620 (SetPersistedRegistryValue.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall GetPersistedRegistryLocationW(
        const WCHAR *a1,
        const WCHAR *a2,
        WCHAR *TargetPath,
        ULONG BufferLengthIn,
        ULONG *BufferLengthOut)
{
  NTSTATUS PersistedStateLocation; // eax

  PersistedStateLocation = RtlGetPersistedStateLocation(
                             a1,
                             0LL,
                             a2,
                             LocationTypeRegistry,
                             TargetPath,
                             BufferLengthIn,
                             BufferLengthOut);
  return RtlNtStatusToDosError(PersistedStateLocation);
}
