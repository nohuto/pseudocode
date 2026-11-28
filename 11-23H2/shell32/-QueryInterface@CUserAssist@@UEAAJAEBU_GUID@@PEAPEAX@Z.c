/*
 * XREFs of ?QueryInterface@CUserAssist@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E3650
 * Callers:
 *     ?QueryInterface@CUserAssist@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180180C00 (-QueryInterface@CUserAssist@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CUserAssist::QueryInterface(CUserAssist *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806D2600, a2, a3);
}
