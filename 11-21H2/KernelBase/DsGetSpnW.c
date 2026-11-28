/*
 * XREFs of DsGetSpnW @ 0x1800A1F20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall DsGetSpnW(
        DS_SPN_NAME_TYPE ServiceType,
        LPCWSTR ServiceClass,
        LPCWSTR ServiceName,
        USHORT InstancePort,
        USHORT cInstanceNames,
        LPCWSTR *pInstanceNames,
        const USHORT *pInstancePorts,
        DWORD *pcSpn,
        LPWSTR **prpszSpn)
{
  return 127;
}
