/*
 * XREFs of ?QueryInterface@CMultiComplete@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CMultiComplete@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CMultiComplete::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CMultiComplete::QueryInterface((CMultiComplete *)(a1 - 8), a2, a3);
}
