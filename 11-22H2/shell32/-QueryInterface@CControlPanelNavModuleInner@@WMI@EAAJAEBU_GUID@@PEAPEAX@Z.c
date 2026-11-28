/*
 * XREFs of ?QueryInterface@CControlPanelNavModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180174270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelNavModuleInner::QueryInterface(__int64 a1, IID *a2, void **a3)
{
  return CSearchPageText::QueryInterface((CSearchPageText *)(a1 - 200), a2, a3);
}
