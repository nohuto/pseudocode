/*
 * XREFs of ?QueryInterface@CLayoutDefinition@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803EEC00
 * Callers:
 *     ?QueryInterface@CLayoutDefinition@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180172950 (-QueryInterface@CLayoutDefinition@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CLayoutDefinition::QueryInterface(CLayoutDefinition *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806E0A30, a2, a3);
}
