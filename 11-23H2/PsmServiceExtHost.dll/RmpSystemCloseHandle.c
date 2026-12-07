/*
 * XREFs of ?RmpSystemCloseHandle@@YAXPEAX@Z
 * Callers:
 *     ?RmpHamQueryActivityHostPartition@@YAJPEAU_RM_SERVICE_GLOBALS@@PEAU_RM_PSM_HOST_INFO@@PEAPEAU_RM_PARTITION@@@Z
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RmpSystemCloseHandle(HANDLE Handle)
{
  return NtClose(Handle);
}
