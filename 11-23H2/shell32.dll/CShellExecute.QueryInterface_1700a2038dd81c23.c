/*
 * XREFs of ?QueryInterface@CShellExecute@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CShellExecute@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CShellExecute::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CShellExecute::QueryInterface((CShellExecute *)(a1 - 24), a2, a3);
}
