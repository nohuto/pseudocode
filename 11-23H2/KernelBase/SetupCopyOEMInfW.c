/*
 * XREFs of SetupCopyOEMInfW @ 0x18019B390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupCopyOEMInfW(
        PCWSTR SourceInfFileName,
        PCWSTR OEMSourceMediaLocation,
        DWORD OEMSourceMediaType,
        DWORD CopyStyle,
        PWSTR DestinationInfFileName,
        DWORD DestinationInfFileNameSize,
        PDWORD RequiredSize,
        PWSTR *DestinationInfFileNameComponent)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
