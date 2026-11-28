/*
 * XREFs of ?QueryInterface@CTopViewDescription@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180252DE0
 * Callers:
 *     ?QueryInterface@CTopViewDescription@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180137860 (-QueryInterface@CTopViewDescription@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTopViewDescription@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180137880 (-QueryInterface@CTopViewDescription@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTopViewDescription::QueryInterface(CTopViewDescription *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CTopViewDescription::QueryInterface'::`2'::qit, a2, a3);
}
