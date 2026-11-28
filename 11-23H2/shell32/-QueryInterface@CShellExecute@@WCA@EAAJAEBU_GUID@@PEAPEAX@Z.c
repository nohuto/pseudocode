/*
 * XREFs of ?QueryInterface@CShellExecute@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016A600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellExecute::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CShellExecute::QueryInterface((CShellExecute *)(a1 - 32), a2, a3);
}
