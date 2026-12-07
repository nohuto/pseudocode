/*
 * XREFs of ?QueryInterface@CViewGroup@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CViewGroup@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CViewGroup::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CViewGroup::QueryInterface((CViewGroup *)(a1 - 8), a2, a3);
}
