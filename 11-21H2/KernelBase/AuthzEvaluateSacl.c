/*
 * XREFs of AuthzEvaluateSacl @ 0x180154AF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall AuthzEvaluateSacl(
        AUTHZ_CLIENT_CONTEXT_HANDLE AuthzClientContext,
        PAUTHZ_ACCESS_REQUEST pRequest,
        PACL Sacl,
        ACCESS_MASK GrantedAccess,
        BOOL AccessGranted,
        PBOOL pbGenerateAudit)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
