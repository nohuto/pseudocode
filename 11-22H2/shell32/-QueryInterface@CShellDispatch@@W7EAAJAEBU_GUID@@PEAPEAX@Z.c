/*
 * XREFs of ?QueryInterface@CShellDispatch@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180181810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellDispatch::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CShellDispatch::QueryInterface((CShellDispatch *)(a1 - 8), a2, a3);
}
