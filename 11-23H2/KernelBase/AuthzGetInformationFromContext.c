/*
 * XREFs of AuthzGetInformationFromContext @ 0x180181FA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall AuthzGetInformationFromContext(
        AUTHZ_CLIENT_CONTEXT_HANDLE hAuthzClientContext,
        AUTHZ_CONTEXT_INFORMATION_CLASS InfoClass,
        DWORD BufferSize,
        PDWORD pSizeRequired,
        PVOID Buffer)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
