/*
 * XREFs of ?QueryInterface@CAppControlHost@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18048D880
 * Callers:
 *     ?QueryInterface@CAppControlHost@@WBEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180146AB0 (-QueryInterface@CAppControlHost@@WBEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAppControlHost::QueryInterface(CAppControlHost *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CAppControlHost::QueryInterface'::`2'::qit, a2, a3);
}
