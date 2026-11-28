/*
 * XREFs of DsReplicaSyncAllW @ 0x18009AF80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall DsReplicaSyncAllW(
        HANDLE hDS,
        LPCWSTR pszNameContext,
        ULONG ulFlags,
        BOOL (__stdcall *pFnCallBack)(LPVOID, PDS_REPSYNCALL_UPDATEW),
        LPVOID pCallbackData,
        PDS_REPSYNCALL_ERRINFOW **pErrors)
{
  return 127;
}
