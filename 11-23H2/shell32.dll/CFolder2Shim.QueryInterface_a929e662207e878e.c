/*
 * XREFs of ?QueryInterface@CFolder2Shim@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CFolder2Shim@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolder2Shim::QueryInterface(CFolder2Shim *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806E2560, a2, a3);
}
