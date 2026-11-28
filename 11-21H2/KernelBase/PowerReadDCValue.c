/*
 * XREFs of PowerReadDCValue @ 0x180094F80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall PowerReadDCValue(
        HKEY RootPowerKey,
        const GUID *SchemeGuid,
        const GUID *SubGroupOfPowerSettingsGuid,
        const GUID *PowerSettingGuid,
        PULONG Type,
        PUCHAR Buffer,
        LPDWORD BufferSize)
{
  return 127;
}
