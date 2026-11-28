/*
 * XREFs of ?QueryInterface@CRichTypeAheadResult@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18063BD20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRichTypeAheadResult::QueryInterface(CRichTypeAheadResult *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806E3030, a2, a3);
}
