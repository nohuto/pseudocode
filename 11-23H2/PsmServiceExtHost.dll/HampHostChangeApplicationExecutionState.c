/*
 * XREFs of ?HampHostChangeApplicationExecutionState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_APPLICATION_EXECUTION_STATE@@K@Z
 * Callers:
 *     ?HampHostUpdateActivityState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmpEnforcementOptimizeHost@@YAXPEAU_RM_ACTIVITY_HOST@@T_RM_OPTIMIZATION_STATE@@@Z
 *     ?RmpEnforcementUnoptimizeHost@@YAXPEAU_RM_ACTIVITY_HOST@@T_RM_OPTIMIZATION_STATE@@@Z
 * Callees:
 *     ?HampAppTryChangeExecutionState@@YAXPEAU_HAM_APPLICATION@@W4_HAM_APPLICATION_EXECUTION_STATE@@W4_HOST_GROUP@@@Z
 *     ?HampWakeContextUpdateExternalApplicationState@@YAXPEAU_CEM_RC_OBJECT@@W4_HAM_APPLICATION_EXECUTION_STATE@@@Z
 */

void __fastcall HampHostChangeApplicationExecutionState(__int64 a1, unsigned int a2, char a3)
{
  __int64 v3; // r9

  v3 = 624LL;
  if ( a1 )
  {
    v3 = a1 + 560;
  }
  if ( *(_DWORD *)v3 == 2 )
  {
    if ( !*(_BYTE *)(a1 + 592) && (a3 & 1) != 0 )
    {
      HampWakeContextUpdateExternalApplicationState(*(_QWORD *)(a1 + 1064), a2);
    }
    HampAppTryChangeExecutionState(*(_QWORD *)(a1 + 792), a2, *(_BYTE *)(a1 + 592));
  }
}
