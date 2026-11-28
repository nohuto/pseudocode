/*
 * XREFs of ?QueryInterface@CShellExecute@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016A170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellExecute::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CShellExecute::QueryInterface((CShellExecute *)(a1 - 56), a2, a3);
}
