/*
 * XREFs of PowerReadFriendlyName @ 0x18008DAA0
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
