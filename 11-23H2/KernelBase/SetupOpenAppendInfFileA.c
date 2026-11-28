/*
 * XREFs of SetupOpenAppendInfFileA @ 0x18019C440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupOpenAppendInfFileA(PCSTR FileName, HINF InfHandle, PUINT ErrorLine)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
