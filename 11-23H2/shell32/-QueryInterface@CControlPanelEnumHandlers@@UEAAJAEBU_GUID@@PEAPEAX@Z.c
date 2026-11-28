/*
 * XREFs of ?QueryInterface@CControlPanelEnumHandlers@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18047E870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CControlPanelEnumHandlers::QueryInterface(
        CControlPanelEnumHandlers *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&`CControlPanelEnumHandlers::QueryInterface'::`2'::qit, a2, a3);
}
