/*
 * XREFs of ?ArActStartAsync@@YAJPEAU_AR_ACTIVITY@@@Z
 * Callers:
 *     ?ArActCheckRestart@@YAJPEAU_AR_ACTIVITY@@@Z
 *     ?ArManagerRestartActivitiesForPhase@@YAXPEAU_ACTIVITY_RESTARTER@@W4_AR_STATE_CHANGE_EVENT@@@Z
 *     ?ArSrvCheckCreateActivityForHost@@YAJPEA_KPEAU_RM_PSM_HOST_INFO@@PEAXPEAU_HAM_ACTIVITY_PROPERTIES@@PEAT_HAM_RESTART_PROPERTIES@@KK@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall ArActStartAsync(struct _AR_ACTIVITY *a1)
{
  __int64 result; // rax

  result = HamStartActivityAsync(
             *(_QWORD *)((*(_QWORD *)(*((_QWORD *)a1 + 2) + 32LL) & 0xFFFFFFFFFFFFFFFCuLL) + 80),
             *((_QWORD *)a1 + 1),
             0LL,
             0LL);
  if ( (int)result >= 0 )
  {
    *((_BYTE *)a1 + 32) = 1;
    return 0LL;
  }
  return result;
}
