/*
 * XREFs of ?QueryInterface@CExplorerCommandBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004BEA0
 * Callers:
 *     ?QueryInterface@CExplorerCommandBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016C8B0 (-QueryInterface@CExplorerCommandBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExplorerCommandBase::QueryInterface(CExplorerCommandBase *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CExplorerCommandBase::QueryInterface'::`2'::qit, a2, a3);
}
