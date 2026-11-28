/*
 * XREFs of ?QueryInterface@CBSCLocalCopyHelper@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180504200
 * Callers:
 *     ?QueryInterface@CBSCLocalCopyHelper@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180148490 (-QueryInterface@CBSCLocalCopyHelper@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBSCLocalCopyHelper::QueryInterface(CBSCLocalCopyHelper *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_18065B530, a2, a3);
}
