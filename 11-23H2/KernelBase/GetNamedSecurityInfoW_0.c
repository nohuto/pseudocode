/*
 * XREFs of GetNamedSecurityInfoW_0 @ 0x18017F960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetNamedSecurityInfoW_0(
        LPCWSTR pObjectName,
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
