/*
 * XREFs of ?QueryInterface@CContextMenuExtensionImpl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180278F00
 * Callers:
 *     ?QueryInterface@CContextMenuExtensionImpl@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801380E0 (-QueryInterface@CContextMenuExtensionImpl@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CContextMenuExtensionImpl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180138100 (-QueryInterface@CContextMenuExtensionImpl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContextMenuExtensionImpl::QueryInterface(
        CContextMenuExtensionImpl *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_18062DDE0, a2, a3);
}
