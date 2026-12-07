/*
 * XREFs of ?QueryInterface@CFolder2Shim@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CFolder2Shim@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CFolder2Shim::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CFolder2Shim::QueryInterface((CFolder2Shim *)(a1 - 8), a2, a3);
}
