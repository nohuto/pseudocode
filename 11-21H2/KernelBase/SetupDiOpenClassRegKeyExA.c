/*
 * XREFs of SetupDiOpenClassRegKeyExA @ 0x18016E3E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HKEY __stdcall SetupDiOpenClassRegKeyExA(
        const GUID *ClassGuid,
        REGSAM samDesired,
        DWORD Flags,
        PCSTR MachineName,
        PVOID Reserved)
{
  RtlSetLastWin32Error(0x7Fu);
  return HKEY_CURRENT_USER_LOCAL_SETTINGS|0x7FFFFFF8LL;
}
