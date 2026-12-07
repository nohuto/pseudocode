/*
 * XREFs of ?HampDepGroupAddRemoveResourceWaiter@@YAXPEAU_HAM_DEPENDENCY_GROUP@@J@Z
 * Callers:
 *     ?HampHostUpdateActivityState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callees:
 *     ?HampDepGroupAcquireLockExclusive@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupReleaseLockExclusive@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 */

void __fastcall HampDepGroupAddRemoveResourceWaiter(_RTL_SRWLOCK *a1, int a2)
{
  HampDepGroupAcquireLockExclusive(a1);
  HIDWORD(a1[11].Ptr) += a2;
  HampDepGroupReleaseLockExclusive((struct _HAM_DEPENDENCY_GROUP *)a1);
}
