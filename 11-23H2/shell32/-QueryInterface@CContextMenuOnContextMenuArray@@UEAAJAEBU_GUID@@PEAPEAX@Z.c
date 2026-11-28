/*
 * XREFs of ?QueryInterface@CContextMenuOnContextMenuArray@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DC4A0
 * Callers:
 *     ?QueryInterface@CContextMenuOnContextMenuArray@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180181540 (-QueryInterface@CContextMenuOnContextMenuArray@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CContextMenuOnContextMenuArray@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180181560 (-QueryInterface@CContextMenuOnContextMenuArray@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CContextMenuOnContextMenuArray@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180181580 (-QueryInterface@CContextMenuOnContextMenuArray@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CContextMenuOnContextMenuArray@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801815A0 (-QueryInterface@CContextMenuOnContextMenuArray@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CContextMenuOnContextMenuArray@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801815C0 (-QueryInterface@CContextMenuOnContextMenuArray@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContextMenuOnContextMenuArray::QueryInterface(
        CContextMenuOnContextMenuArray *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1807109C0, a2, a3);
}
