/*
 * XREFs of ?QueryInterface@CUserAssist@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E3360
 * Callers:
 *     ?QueryInterface@CUserAssist@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801806B0 (-QueryInterface@CUserAssist@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CUserAssist::QueryInterface(CUserAssist *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806D4950, a2, a3);
}
