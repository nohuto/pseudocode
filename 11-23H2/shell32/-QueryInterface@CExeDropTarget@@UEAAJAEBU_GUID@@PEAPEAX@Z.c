/*
 * XREFs of ?QueryInterface@CExeDropTarget@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18005ABA0
 * Callers:
 *     ?QueryInterface@CExeDropTarget@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175E20 (-QueryInterface@CExeDropTarget@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExeDropTarget@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175E40 (-QueryInterface@CExeDropTarget@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExeDropTarget::QueryInterface(CExeDropTarget *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806CB6C0, a2, a3);
}
