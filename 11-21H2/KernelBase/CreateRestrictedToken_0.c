/*
 * XREFs of CreateRestrictedToken_0 @ 0x180151620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CreateRestrictedToken_0(
        HANDLE ExistingTokenHandle,
        DWORD Flags,
        DWORD DisableSidCount,
        PSID_AND_ATTRIBUTES SidsToDisable,
        DWORD DeletePrivilegeCount,
        PLUID_AND_ATTRIBUTES PrivilegesToDelete,
        DWORD RestrictedSidCount,
        PSID_AND_ATTRIBUTES SidsToRestrict,
        PHANDLE NewTokenHandle)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
