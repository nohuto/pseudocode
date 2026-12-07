/*
 * XREFs of ?HampHostIsForegroundBoostedOrPending@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?RmpEnforcementUnoptimizeHost@@YAXPEAU_RM_ACTIVITY_HOST@@T_RM_OPTIMIZATION_STATE@@@Z
 * Callees:
 *     ?HampActIsStartedOrReachedPendState@@YAKPEAU_HAM_ACTIVITY@@W4_HAM_PEND_STATE@@@Z
 *     ?HampHostGetFirstActivity@@YAPEAU_HAM_ACTIVITY@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostGetNextActivity@@YAPEAU_HAM_ACTIVITY@@PEAU1@@Z
 *     ?RmpImportanceToRequiredExecutionSpeed@@YA?AW4_RM_EXECUTION_SPEED@@T_RM_ACTIVITY_IMPORTANCE@@@Z
 */

__int64 __fastcall HampHostIsForegroundBoostedOrPending(struct _RM_HAM_ACTIVITY_HOST *a1)
{
  struct _HAM_ACTIVITY *i; // rax
  __int64 v3; // r8
  int v4; // eax

  for ( i = HampHostGetFirstActivity(a1); ; i = HampHostGetNextActivity((struct _HAM_ACTIVITY *)v3) )
  {
    if ( !i )
    {
      return 0LL;
    }
    if ( HampActIsStartedOrReachedPendState((__int64)i, 1u) )
    {
      v4 = RmpImportanceToRequiredExecutionSpeed(*(_DWORD *)(v3 + 424));
      if ( (*(_DWORD *)(v3 + 480) & 3) > v4 )
      {
        v4 = *(_DWORD *)(v3 + 480) & 3;
      }
      if ( v4 >= 2 )
      {
        break;
      }
    }
  }
  return 1LL;
}
