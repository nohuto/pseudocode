/*
 * XREFs of SetNamedSecurityInfoA @ 0x180180D70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall SetNamedSecurityInfoA(
        LPSTR pObjectName,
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
