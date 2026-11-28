/*
 * XREFs of AuthzAddSidsToContext @ 0x180154AB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall AuthzAddSidsToContext(
        AUTHZ_CLIENT_CONTEXT_HANDLE hAuthzClientContext,
        PSID_AND_ATTRIBUTES Sids,
        DWORD SidCount,
        PSID_AND_ATTRIBUTES RestrictedSids,
        DWORD RestrictedSidCount,
        PAUTHZ_CLIENT_CONTEXT_HANDLE phNewAuthzClientContext)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
