/*
 * XREFs of ?QueryInterface@CACLHistory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804261C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CACLHistory::QueryInterface(CACLHistory *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18062F850, a2, a3);
}
