/*
 * XREFs of ?QueryInterface@CControlPanelCategoryFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18047CC30
 * Callers:
 *     ?QueryInterface@CControlPanelCategoryFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801761A0 (-QueryInterface@CControlPanelCategoryFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelCategoryFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801761C0 (-QueryInterface@CControlPanelCategoryFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelCategoryFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801761E0 (-QueryInterface@CControlPanelCategoryFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelCategoryFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180176200 (-QueryInterface@CControlPanelCategoryFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CControlPanelCategoryFolder::QueryInterface(
        CControlPanelCategoryFolder *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_1806E1890, a2, a3);
}
