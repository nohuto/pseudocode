/*
 * XREFs of ?QueryInterface@CShellSearchExt@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18049C8F0
 * Callers:
 *     ?QueryInterface@CShellSearchExt@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180176B50 (-QueryInterface@CShellSearchExt@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellSearchExt::QueryInterface(CShellSearchExt *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806E1BA0, a2, a3);
}
