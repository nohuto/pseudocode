/*
 * XREFs of ?QueryInterface@CItemSetOperations@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CItemSetOperations@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CItemSetOperations@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CItemSetOperations@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CItemSetOperations::QueryInterface(CItemSetOperations *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806E09D0, a2, a3);
}
