/*
 * XREFs of ?QueryInterface@CRecycleBinBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CRecycleBinBase@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CRecycleBinBase::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CRecycleBinBase::QueryInterface((CRecycleBinBase *)(a1 - 16), a2, a3);
}
