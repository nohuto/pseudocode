/*
 * XREFs of ?QueryInterface@CShellUrl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042DA20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellUrl::QueryInterface(CShellUrl *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806E13C0, a2, a3);
}
