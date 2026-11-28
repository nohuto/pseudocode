/*
 * XREFs of AuthzModifySecurityAttributes @ 0x1801821B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall AuthzModifySecurityAttributes(
        AUTHZ_CLIENT_CONTEXT_HANDLE hAuthzClientContext,
        PAUTHZ_SECURITY_ATTRIBUTE_OPERATION pOperations,
        PAUTHZ_SECURITY_ATTRIBUTES_INFORMATION pAttributes)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
