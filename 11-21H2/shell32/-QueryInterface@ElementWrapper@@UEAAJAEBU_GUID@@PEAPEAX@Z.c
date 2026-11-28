/*
 * XREFs of ?QueryInterface@ElementWrapper@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E6630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall ElementWrapper::QueryInterface(ElementWrapper *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_180624BC0, a2, a3);
}
