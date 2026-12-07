/*
 * XREFs of ?RmpObjectTableFindObjectByHandle@@YAJPEAU_RM_OBJECT_TABLE@@PEA_KPEAPEAU_RM_OBJECT_HEADER@@@Z
 * Callers:
 *     ?RmpActivityHostFindByHostId@@YAJPEAU_RM_SERVICE_GLOBALS@@_KW4_HOST_GROUP@@PEAPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpCpuSetManagerFindAllocation@@YAPEAU_RM_CPU_SET_ALLOCATION@@PEAU_RM_CPU_SET_MANAGER@@_K@Z
 *     ?RmpResourceSetTableFindEmSetById@@YAJPEAU_RM_OBJECT_TABLE@@_KPEAPEAVResourceSet@ExecutionModel@@@Z
 *     ?RmSrvCpuSetManagerReleaseProcessRegistration@@YAJPEAU_RM_CPU_SET_CLIENT_CONTEXT@@_K@Z
 * Callees:
 *     ?RmpObjectTableFindObjectByHandleWithLock@@YAJPEAU_RM_OBJECT_TABLE@@PEA_KPEAPEAU_RM_OBJECT_HEADER@@@Z
 */

__int64 __fastcall RmpObjectTableFindObjectByHandle(
        _RTL_SRWLOCK *a1,
        unsigned __int64 *a2,
        struct _RM_OBJECT_HEADER **a3)
{
  RtlAcquireSRWLockShared(a1 + 2);
  LODWORD(a3) = RmpObjectTableFindObjectByHandleWithLock((struct _RM_OBJECT_TABLE *)a1, a2, a3);
  RtlReleaseSRWLockShared(a1 + 2);
  return (unsigned int)a3;
}
