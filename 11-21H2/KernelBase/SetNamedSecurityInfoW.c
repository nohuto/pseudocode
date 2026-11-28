/*
 * XREFs of SetNamedSecurityInfoW @ 0x180153B50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall SetNamedSecurityInfoW(
        LPWSTR pObjectName,
        SE_OBJECT_TYPE ObjectType,
        SECURITY_INFORMATION SecurityInfo,
        PSID psidOwner,
        PSID psidGroup,
        PACL pDacl,
        PACL pSacl)
{
  RtlSetLastWin32Error(0x7Fu);
  return 1285;
}
