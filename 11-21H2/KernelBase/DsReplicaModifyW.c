/*
 * XREFs of DsReplicaModifyW @ 0x1800A20E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall DsReplicaModifyW(
        HANDLE hDS,
        LPCWSTR NameContext,
        const UUID *pUuidSourceDsa,
        LPCWSTR TransportDn,
        LPCWSTR SourceDsaAddress,
        const PSCHEDULE pSchedule,
        DWORD ReplicaFlags,
        DWORD ModifyFields,
        DWORD Options)
{
  return 127;
}
