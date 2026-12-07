/*
 * XREFs of ?HampHostQueryIsDebugEnabled@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@PEAK@Z
 * Callers:
 *     ?HampHostTryEnterConnectedStandby@@YA?AW4_HAM_PDC_BLOCK_TYPE@@PEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostUpdateQuiesceState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEA_K1@Z
 *     ?HamSrvIsHostBeingDebugged@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEBGPEAEKKK_K2@Z
 * Callees:
 *     ?HampPkgSnapshotDebugState@@YAEPEAU_HAM_PACKAGE@@@Z
 *     ?RmHamHostActOnProcesses@@YAJPEAU_RM_ACTIVITY_HOST@@KKP6AJ0PEAXK1@Z1@Z
 */

__int64 __fastcall HampHostQueryIsDebugEnabled(struct _RM_HAM_ACTIVITY_HOST *a1, unsigned int *a2)
{
  __int64 result; // rax
  unsigned int v5; // [rsp+40h] [rbp+8h] BYREF

  if ( HampPkgSnapshotDebugState(*(_RTL_SRWLOCK **)(*((_QWORD *)a1 + 99) + 88LL)) )
  {
    *a2 = 1;
  }
  else
  {
    v5 = 0;
    result = RmHamHostActOnProcesses(
               (struct _RM_ACTIVITY_HOST *)(((unsigned __int64)a1 - 64) & -(__int64)(a1 != 0LL)),
               1024,
               0,
               (int (*)(struct _RM_ACTIVITY_HOST *, void *, unsigned int, void *))HampHostQueryProcessDebuggedCallback,
               &v5);
    if ( (int)result < 0 )
    {
      return result;
    }
    *a2 = v5;
  }
  return 0LL;
}
