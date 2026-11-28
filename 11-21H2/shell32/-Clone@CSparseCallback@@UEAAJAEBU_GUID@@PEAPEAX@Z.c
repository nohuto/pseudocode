/*
 * XREFs of ?Clone@CSparseCallback@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802C5380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSparseCallback::Clone(CSparseCallback *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CSparseCallback::QueryInterface'::`2'::qit, a2, a3);
}
