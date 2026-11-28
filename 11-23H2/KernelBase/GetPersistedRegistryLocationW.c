/*
 * XREFs of GetPersistedRegistryLocationW @ 0x18006B4F0
 * Callers:
 *     GetPersistedRegistryValueW @ 0x18006B3A0 (GetPersistedRegistryValueW.c)
 *     ??0PersistedRegistryKeyPath@details@tip2@@QEAA@PEBG@Z @ 0x1800D1278 (--0PersistedRegistryKeyPath@details@tip2@@QEAA@PEBG@Z.c)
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
