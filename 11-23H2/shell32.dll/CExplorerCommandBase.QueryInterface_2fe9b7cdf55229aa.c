/*
 * XREFs of ?QueryInterface@CExplorerCommandBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CExplorerCommandBase@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CExplorerCommandBase::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CExplorerCommandBase::QueryInterface((CExplorerCommandBase *)(a1 - 16), a2, a3);
}
