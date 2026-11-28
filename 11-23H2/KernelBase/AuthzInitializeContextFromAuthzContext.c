/*
 * XREFs of AuthzInitializeContextFromAuthzContext @ 0x180182000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall AuthzInitializeContextFromAuthzContext(
        DWORD Flags,
        AUTHZ_CLIENT_CONTEXT_HANDLE hAuthzClientContext,
        PLARGE_INTEGER pExpirationTime,
        LUID Identifier,
        PVOID DynamicGroupArgs,
        PAUTHZ_CLIENT_CONTEXT_HANDLE phNewAuthzClientContext)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
