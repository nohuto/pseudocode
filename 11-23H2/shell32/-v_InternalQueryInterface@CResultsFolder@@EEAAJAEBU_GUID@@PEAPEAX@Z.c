/*
 * XREFs of ?v_InternalQueryInterface@CResultsFolder@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804C0560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CResultsFolder::v_InternalQueryInterface(CResultsFolder *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_18070C140, a2, a3);
}
