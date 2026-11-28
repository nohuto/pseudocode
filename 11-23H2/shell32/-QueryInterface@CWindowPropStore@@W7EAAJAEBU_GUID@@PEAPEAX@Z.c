/*
 * XREFs of ?QueryInterface@CWindowPropStore@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016CB40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CWindowPropStore::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CWindowPropStore::QueryInterface((LPUNKNOWN *)(a1 - 8), a2, a3);
}
