/*
 * XREFs of ?RmpGameModeAllocateState@@YAJPEAU_RM_GAME_MODE_CONTEXT@@@Z
 * Callers:
 *     ?RmpAllocateAllModuleState@@YAJPEAVModernResourceEnforcer@@PEAU_RM_SERVICE_GLOBALS@@@Z
 * Callees:
 *     ?RmpCpuSetManagerCreateClientContext@@YAJPEAU_RM_CPU_SET_MANAGER@@KPEAPEAU_RM_CPU_SET_CLIENT_CONTEXT@@@Z
 */

NTSTATUS __fastcall RmpGameModeAllocateState(struct _RM_CPU_SET_CLIENT_CONTEXT **Context)
{
  DWORD CurrentProcessId; // eax
  NTSTATUS result; // eax

  CurrentProcessId = GetCurrentProcessId();
  result = RmpCpuSetManagerCreateClientContext(
             (struct _RM_CPU_SET_CLIENT_CONTEXT *)((char *)*Context + 680),
             CurrentProcessId,
             Context + 5);
  if ( result >= 0 )
  {
    return TpAllocWork(Context + 8, (PTP_WORK_CALLBACK)RmpGameModePolicyWorker, Context, 0LL);
  }
  return result;
}
