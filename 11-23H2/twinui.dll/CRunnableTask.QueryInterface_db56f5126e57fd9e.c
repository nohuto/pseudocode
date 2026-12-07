/*
 * XREFs of ?QueryInterface@CRunnableTask@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CRunnableTask@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CRunnableTask::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CRunnableTask::QueryInterface((CRunnableTask *)(a1 - 24), a2, a3);
}
