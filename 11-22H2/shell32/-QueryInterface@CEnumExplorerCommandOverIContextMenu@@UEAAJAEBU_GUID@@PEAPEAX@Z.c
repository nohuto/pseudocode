/*
 * XREFs of ?QueryInterface@CEnumExplorerCommandOverIContextMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18040A970
 * Callers:
 *     ?QueryInterface@CEnumExplorerCommandOverIContextMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180173AB0 (-QueryInterface@CEnumExplorerCommandOverIContextMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CEnumExplorerCommandOverIContextMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180173AD0 (-QueryInterface@CEnumExplorerCommandOverIContextMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEnumExplorerCommandOverIContextMenu::QueryInterface(
        CEnumExplorerCommandOverIContextMenu *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&off_18070AB10, a2, a3);
}
