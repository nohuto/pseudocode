/*
 * XREFs of ?QueryInterface@CFSItemResources@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CFSItemResources@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CFSItemResources::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CFSItemResources::QueryInterface((CFSItemResources *)(a1 - 16), a2, a3);
}
