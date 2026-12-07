/*
 * XREFs of ?QueryInterface@CAssocHandler@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CAssocHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CAssocHandler::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CAssocHandler::QueryInterface((CAssocHandler *)(a1 - 32), a2, a3);
}
