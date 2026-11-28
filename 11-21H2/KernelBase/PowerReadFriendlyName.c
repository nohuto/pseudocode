/*
 * XREFs of PowerReadFriendlyName @ 0x180094F90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall PowerReadFriendlyName(
        HKEY RootPowerKey,
        const GUID *SchemeGuid,
        const GUID *SubGroupOfPowerSettingsGuid,
        const GUID *PowerSettingGuid,
        PUCHAR Buffer,
        LPDWORD BufferSize)
{
  return 127;
}
