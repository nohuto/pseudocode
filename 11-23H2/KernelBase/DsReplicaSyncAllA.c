/*
 * XREFs of DsReplicaSyncAllA @ 0x18009AF70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall DsReplicaSyncAllA(
        HANDLE hDS,
        LPCSTR pszNameContext,
        ULONG ulFlags,
        BOOL (__stdcall *pFnCallBack)(LPVOID, PDS_REPSYNCALL_UPDATEA),
        LPVOID pCallbackData,
        PDS_REPSYNCALL_ERRINFOA **pErrors)
{
  return 127;
}
