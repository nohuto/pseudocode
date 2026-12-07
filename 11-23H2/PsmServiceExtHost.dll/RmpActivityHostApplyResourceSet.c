/*
 * XREFs of ?RmpActivityHostApplyResourceSet@@YAXPEAVResourceSet@ExecutionModel@@@Z
 * Callers:
 *     ?CompleteAcquire@ResourceSet@ExecutionModel@@QEAAXK@Z
 * Callees:
 *     ?RmpActivityHostAddResourceSet@@YAXPEAVResourceSet@ExecutionModel@@W4_RM_RESOURCE_SET_CATEGORY@@@Z
 *     ?RmpActivityHostRemoveResourceSet@@YAXPEAVResourceSet@ExecutionModel@@W4_RM_RESOURCE_SET_CATEGORY@@@Z
 */

void __fastcall RmpActivityHostApplyResourceSet(struct ExecutionModel::ResourceSet *a1)
{
  RmpActivityHostRemoveResourceSet((__int64 *)a1, 0);
  RmpActivityHostAddResourceSet((__int64)a1, 1);
  *((_BYTE *)a1 + 12) = 1;
}
