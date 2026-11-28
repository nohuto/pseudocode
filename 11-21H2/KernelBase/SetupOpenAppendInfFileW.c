/*
 * XREFs of SetupOpenAppendInfFileW @ 0x18016EC20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupOpenAppendInfFileW(PCWSTR FileName, HINF InfHandle, PUINT ErrorLine)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
