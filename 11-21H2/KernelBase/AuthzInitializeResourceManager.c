/*
 * XREFs of AuthzInitializeResourceManager @ 0x180154D60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall AuthzInitializeResourceManager(
        DWORD Flags,
        PFN_AUTHZ_DYNAMIC_ACCESS_CHECK pfnDynamicAccessCheck,
        PFN_AUTHZ_COMPUTE_DYNAMIC_GROUPS pfnComputeDynamicGroups,
        PFN_AUTHZ_FREE_DYNAMIC_GROUPS pfnFreeDynamicGroups,
        PCWSTR szResourceManagerName,
        PAUTHZ_RESOURCE_MANAGER_HANDLE phAuthzResourceManager)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
