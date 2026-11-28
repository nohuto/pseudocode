/*
 * XREFs of AuthzAccessCheck @ 0x180181E40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall AuthzAccessCheck(
        DWORD Flags,
        AUTHZ_CLIENT_CONTEXT_HANDLE hAuthzClientContext,
        PAUTHZ_ACCESS_REQUEST pRequest,
        AUTHZ_AUDIT_EVENT_HANDLE hAuditEvent,
        PSECURITY_DESCRIPTOR pSecurityDescriptor,
        PSECURITY_DESCRIPTOR *OptionalSecurityDescriptorArray,
        DWORD OptionalSecurityDescriptorCount,
        PAUTHZ_ACCESS_REPLY pReply,
        PAUTHZ_ACCESS_CHECK_RESULTS_HANDLE phAccessCheckResults)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
