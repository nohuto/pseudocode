/*
 * XREFs of TreeSetNamedSecurityInfoW @ 0x180153DE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall TreeSetNamedSecurityInfoW(
        LPWSTR pObjectName,
        SE_OBJECT_TYPE ObjectType,
        SECURITY_INFORMATION SecurityInfo,
        PSID pOwner,
        PSID pGroup,
        PACL pDacl,
        PACL pSacl,
        DWORD dwAction,
        FN_PROGRESS fnProgress,
        PROG_INVOKE_SETTING ProgressInvokeSetting,
        PVOID Args)
{
  RtlSetLastWin32Error(0x7Fu);
  return 1285;
}
