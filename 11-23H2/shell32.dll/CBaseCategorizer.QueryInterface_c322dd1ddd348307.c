/*
 * XREFs of ?QueryInterface@CBaseCategorizer@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CBaseCategorizer@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CBaseCategorizer::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CBaseCategorizer::QueryInterface((CBaseCategorizer *)(a1 - 16), a2, a3);
}
