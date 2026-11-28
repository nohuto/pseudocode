/*
 * XREFs of ?QueryInterface@CControlPanelEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180102C90
 * Callers:
 *     ?QueryInterface@CControlPanelEnum@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801422C0 (-QueryInterface@CControlPanelEnum@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CControlPanelEnum::QueryInterface(CControlPanelEnum *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180625C38, a2, a3);
}
