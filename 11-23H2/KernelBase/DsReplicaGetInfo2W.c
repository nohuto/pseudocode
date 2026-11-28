/*
 * XREFs of DsReplicaGetInfo2W @ 0x18009AF20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall DsReplicaGetInfo2W(
        HANDLE hDS,
        DS_REPL_INFO_TYPE InfoType,
        LPCWSTR pszObject,
        UUID *puuidForSourceDsaObjGuid,
        LPCWSTR pszAttributeName,
        LPCWSTR pszValue,
        DWORD dwFlags,
        DWORD dwEnumerationContext,
        void **ppInfo)
{
  return 127;
}
