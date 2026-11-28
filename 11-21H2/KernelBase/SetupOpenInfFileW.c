/*
 * XREFs of SetupOpenInfFileW @ 0x18016EC80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HINF __stdcall SetupOpenInfFileW(PCWSTR FileName, PCWSTR InfClass, DWORD InfStyle, PUINT ErrorLine)
{
  RtlSetLastWin32Error(0x7Fu);
  return (HINF)-1LL;
}
