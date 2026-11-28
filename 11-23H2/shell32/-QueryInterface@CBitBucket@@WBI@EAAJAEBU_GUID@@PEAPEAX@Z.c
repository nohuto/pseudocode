/*
 * XREFs of ?QueryInterface@CBitBucket@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801742E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBitBucket::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CBitBucket::QueryInterface((CBitBucket *)(a1 - 24), a2, a3);
}
