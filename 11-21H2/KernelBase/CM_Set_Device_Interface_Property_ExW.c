/*
 * XREFs of CM_Set_Device_Interface_Property_ExW @ 0x1800962F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CONFIGRET __stdcall CM_Set_Device_Interface_Property_ExW(
        LPCWSTR pszDeviceInterface,
        const DEVPROPKEY *PropertyKey,
        DEVPROPTYPE PropertyType,
        const PBYTE PropertyBuffer,
        ULONG PropertyBufferSize,
        ULONG ulFlags,
        HMACHINE hMachine)
{
  return 52;
}
