/*
 * XREFs of ?QueryInterface@CPropertyUI@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804C3830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPropertyUI::QueryInterface(CPropertyUI *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806E2090, a2, a3);
}
