/*
 * XREFs of ?QueryInterface@EndpointCollection@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@EndpointCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall EndpointCollection::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return EndpointCollection::QueryInterface((EndpointCollection *)(a1 - 8), a2, a3);
}
