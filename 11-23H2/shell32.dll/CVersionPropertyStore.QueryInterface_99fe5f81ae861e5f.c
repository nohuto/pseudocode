/*
 * XREFs of ?QueryInterface@CVersionPropertyStore@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CVersionPropertyStore@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CVersionPropertyStore::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CVersionPropertyStore::QueryInterface((CVersionPropertyStore *)(a1 - 24), a2, a3);
}
