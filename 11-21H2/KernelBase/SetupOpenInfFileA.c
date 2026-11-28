/*
 * XREFs of SetupOpenInfFileA @ 0x18016EC50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HINF __stdcall SetupOpenInfFileA(PCSTR FileName, PCSTR InfClass, DWORD InfStyle, PUINT ErrorLine)
{
  RtlSetLastWin32Error(0x7Fu);
  return (HINF)-1LL;
}
