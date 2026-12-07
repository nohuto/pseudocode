/*
 * XREFs of ?QueryInterface@CAccessible@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CAccessible@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CAccessible::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CAccessible::QueryInterface((CAccessible *)(a1 - 16), a2, a3);
}
