/*
 * XREFs of ?QueryInterface@ResourceManager@ExecutionModel@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@HAM_ACTIVITY_RM_CONTEXT@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall ExecutionModel::ResourceManager::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return HAM_ACTIVITY_RM_CONTEXT::QueryInterface((HAM_ACTIVITY_RM_CONTEXT *)(a1 - 8), a2, a3);
}
