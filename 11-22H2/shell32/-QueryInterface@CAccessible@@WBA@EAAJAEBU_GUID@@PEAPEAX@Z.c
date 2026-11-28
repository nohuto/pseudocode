/*
 * XREFs of ?QueryInterface@CAccessible@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180183450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAccessible::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CAccessible::QueryInterface((CAccessible *)(a1 - 16), a2, a3);
}
