/*
 * XREFs of ?QueryInterface@CShortcut@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180663FD0
 * Callers:
 *     ?QueryInterface@CShortcut@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180181B90 (-QueryInterface@CShortcut@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShortcut@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180181BB0 (-QueryInterface@CShortcut@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShortcut::QueryInterface(CShortcut *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806E3430, a2, a3);
}
