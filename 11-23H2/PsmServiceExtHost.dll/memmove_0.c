/*
 * XREFs of memmove_0
 * Callers:
 *     ?ApplicationStateNotification@ModernResourceEnforcer@@QEAAXPEAT_RM_SID@@KPEBGQEAKQEA_KKPEAXW4_PSM_INTERNAL_HOST_STATE@@@Z
 *     ?MemoryLimitNotification@ModernResourceEnforcer@@QEAAXPEAT_RM_SID@@KPEBGK_K@Z
 *     AslPathClean
 *     AslPathWildcardFindNext
 *     AslpFileGetVersionBlock
 *     SdbGetDatabaseID
 *     SdbpCheckMatchingRegistryValue
 *     SdbpGetProcessHistory
 *     SdbpInitializeSearchDBContext
 *     SdbpResolveMatchingFile
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl memmove_0(void *a1, const void *Src, size_t Size)
{
  return memmove(a1, Src, Size);
}
