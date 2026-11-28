/*
 * XREFs of PowerEnumerate @ 0x180094ED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall PowerEnumerate(
        HKEY RootPowerKey,
        const GUID *SchemeGuid,
        const GUID *SubGroupOfPowerSettingsGuid,
        POWER_DATA_ACCESSOR AccessFlags,
        ULONG Index,
        UCHAR *Buffer,
        DWORD *BufferSize)
{
  return 127;
}
