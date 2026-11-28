/*
 * XREFs of ?QueryInterface@CEnumExplorerCommandOverIContextMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180388D00
 * Callers:
 *     ?QueryInterface@CEnumExplorerCommandOverIContextMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013E960 (-QueryInterface@CEnumExplorerCommandOverIContextMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CEnumExplorerCommandOverIContextMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013E980 (-QueryInterface@CEnumExplorerCommandOverIContextMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEnumExplorerCommandOverIContextMenu::QueryInterface(
        CEnumExplorerCommandOverIContextMenu *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&off_180657240, a2, a3);
}
