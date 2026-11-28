/*
 * XREFs of DsGetSpnA @ 0x18009AD90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall DsGetSpnA(
        DS_SPN_NAME_TYPE ServiceType,
        LPCSTR ServiceClass,
        LPCSTR ServiceName,
        USHORT InstancePort,
        USHORT cInstanceNames,
        LPCSTR *pInstanceNames,
        const USHORT *pInstancePorts,
        DWORD *pcSpn,
        LPSTR **prpszSpn)
{
  return 127;
}
