/*
 * XREFs of DeviceCapabilitiesW @ 0x18017C6E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall DeviceCapabilitiesW(
        LPCWSTR pDevice,
        LPCWSTR pPort,
        WORD fwCapability,
        LPWSTR pOutput,
        const DEVMODEW *pDevMode)
{
  RtlSetLastWin32Error(0x7Fu);
  return -1;
}
