/*
 * XREFs of ?HampDepGroupRemoveHost@@YAXPEAU_HAM_DEPENDENCY_GROUP@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?HampHostRundown@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callees:
 *     ?HampDepGroupAcquireLockExclusive@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupDereference@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupQueueWorker@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupReleaseLockExclusive@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 */

void __fastcall HampDepGroupRemoveHost(char *P, _RTL_BALANCED_NODE *a2)
{
  HampDepGroupAcquireLockExclusive((_RTL_SRWLOCK *)P);
  RtlRbRemoveNode((PRTL_RB_TREE)(P + 56), a2 + 30);
  a2[30].ParentValue = -1LL;
  HampDepGroupQueueWorker((struct _HAM_DEPENDENCY_GROUP *)P);
  HampDepGroupReleaseLockExclusive((struct _HAM_DEPENDENCY_GROUP *)P);
  HampDepGroupDereference((volatile signed __int64 *)P);
  a2[29].Children[1] = 0LL;
}
