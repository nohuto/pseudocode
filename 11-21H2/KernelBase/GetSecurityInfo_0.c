/*
 * XREFs of GetSecurityInfo_0 @ 0x180152800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetSecurityInfo_0(
        HANDLE handle,
        SE_OBJECT_TYPE ObjectType,
        SECURITY_INFORMATION SecurityInfo,
        PSID *ppsidOwner,
        PSID *ppsidGroup,
        PACL *ppDacl,
        PACL *ppSacl,
        PSECURITY_DESCRIPTOR *ppSecurityDescriptor)
{
  RtlSetLastWin32Error(0x7Fu);
  return 1285;
}
