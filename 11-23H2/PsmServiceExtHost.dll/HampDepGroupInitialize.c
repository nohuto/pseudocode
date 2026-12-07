/*
 * XREFs of ?HampDepGroupInitialize@@YAXPEAU_HOST_ACTIVITY_MANAGER@@PEAU_HAM_DEPENDENCY_GROUP@@@Z
 * Callers:
 *     ?HampDepGroupCreate@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_RM_HAM_ACTIVITY_HOST@@1PEAPEAU_HAM_DEPENDENCY_GROUP@@@Z
 * Callees:
 *     CempLockInitialize
 *     memset_0
 */

void __fastcall HampDepGroupInitialize(struct _HOST_ACTIVITY_MANAGER *a1, _RTL_CONDITION_VARIABLE *a2)
{
  signed __int64 v4; // rax

  memset_0(a2, 0, 0x88uLL);
  v4 = _InterlockedIncrement64(&NextDependencyGroupId);
  a2[4].Ptr = a1;
  a2->Ptr = (PVOID)v4;
  CempLockInitialize((__int64)&a2[1]);
  RtlInitializeConditionVariable(a2 + 3);
  a2[7].Ptr = 0LL;
  a2[8].Ptr = 0LL;
  a2[9].Ptr = 0LL;
  a2[10].Ptr = 0LL;
  a2[12].Ptr = (PVOID)1;
}
