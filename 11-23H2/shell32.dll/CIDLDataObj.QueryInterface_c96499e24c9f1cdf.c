/*
 * XREFs of ?QueryInterface@CIDLDataObj@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CIDLDataObj@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CIDLDataObj@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CIDLDataObj@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CIDLDataObj::QueryInterface(CIDLDataObj *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_180708C90, a2, a3);
}
