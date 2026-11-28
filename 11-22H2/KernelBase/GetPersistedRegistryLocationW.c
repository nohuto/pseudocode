/*
 * XREFs of GetPersistedRegistryLocationW @ 0x18006B600
 * Callers:
 *     GetPersistedRegistryValueW @ 0x18006B4B0 (GetPersistedRegistryValueW.c)
 *     sub_1800D7AC8 @ 0x1800D7AC8 (sub_1800D7AC8.c)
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
