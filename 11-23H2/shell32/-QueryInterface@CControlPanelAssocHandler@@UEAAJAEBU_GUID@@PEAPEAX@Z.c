/*
 * XREFs of ?QueryInterface@CControlPanelAssocHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18047E840
 * Callers:
 *     ?QueryInterface@CControlPanelAssocHandler@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180176300 (-QueryInterface@CControlPanelAssocHandler@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelAssocHandler@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180176320 (-QueryInterface@CControlPanelAssocHandler@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CControlPanelAssocHandler::QueryInterface(
        CControlPanelAssocHandler *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&`CControlPanelAssocHandler::QueryInterface'::`2'::qit, a2, a3);
}
