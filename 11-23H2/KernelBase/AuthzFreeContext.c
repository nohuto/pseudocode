/*
 * XREFs of AuthzFreeContext @ 0x180181F10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall AuthzFreeContext(AUTHZ_CLIENT_CONTEXT_HANDLE hAuthzClientContext)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
