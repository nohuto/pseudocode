/*
 * XREFs of ?HampDepGroupCleanup@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 * Callers:
 *     ?HampDepGroupDereference@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 * Callees:
 *     ?HampManagerAcquireLockExclusive@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampManagerReleaseLockExclusive@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     CempListEntryIsNull
 *     CempListEntryRemoveAndClear
 */

void __fastcall HampDepGroupCleanup(struct _HAM_DEPENDENCY_GROUP *a1)
{
  _TP_WORK *v2; // rcx
  __int64 v3; // rsi
  _QWORD *v4; // rcx
  _QWORD *v5; // rbx
  _LIST_ENTRY *v6; // rcx
  __int64 v7; // rdi

  v2 = (_TP_WORK *)*((_QWORD *)a1 + 15);
  if ( v2 )
  {
    TpReleaseWork(v2);
  }
  v3 = *((_QWORD *)a1 + 4);
  HampManagerAcquireLockExclusive((struct _HOST_ACTIVITY_MANAGER *)v3);
  v4 = (_QWORD *)((char *)a1 + 40);
  v5 = (_QWORD *)(v3 + 488);
  if ( (unsigned int)CempListEntryIsNull(v4) )
  {
    v7 = 1LL;
  }
  else
  {
    CempListEntryRemoveAndClear(v6);
    v7 = --*v5;
  }
  HampManagerReleaseLockExclusive((struct _HOST_ACTIVITY_MANAGER *)v3);
  if ( !v7 )
  {
    RtlWakeAddressAll((PVOID)(v3 + 488));
  }
}
