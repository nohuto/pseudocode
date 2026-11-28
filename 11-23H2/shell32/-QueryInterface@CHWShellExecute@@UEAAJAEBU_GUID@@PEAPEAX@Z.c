/*
 * XREFs of ?QueryInterface@CHWShellExecute@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180430D10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CHWShellExecute::QueryInterface(CHWShellExecute *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806E1508, a2, a3);
}
