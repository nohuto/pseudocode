/*
 * XREFs of ?QueryInterface@CFontPropertyStg@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804CB710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFontPropertyStg::QueryInterface(CFontPropertyStg *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_18070C478, a2, a3);
}
