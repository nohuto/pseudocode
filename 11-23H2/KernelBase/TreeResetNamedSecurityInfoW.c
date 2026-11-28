/*
 * XREFs of TreeResetNamedSecurityInfoW @ 0x180181000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall TreeResetNamedSecurityInfoW(
        LPWSTR pObjectName,
        SE_OBJECT_TYPE ObjectType,
        SECURITY_INFORMATION SecurityInfo,
        PSID pOwner,
        PSID pGroup,
        PACL pDacl,
        PACL pSacl,
        BOOL KeepExplicit,
        FN_PROGRESS fnProgress,
        PROG_INVOKE_SETTING ProgressInvokeSetting,
        PVOID Args)
{
  RtlSetLastWin32Error(0x7Fu);
  return 1285;
}
