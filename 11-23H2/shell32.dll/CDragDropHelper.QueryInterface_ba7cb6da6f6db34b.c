/*
 * XREFs of ?QueryInterface@CDragDropHelper@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CDragDropHelper@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CDragDropHelper::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CDragDropHelper::QueryInterface((CDragDropHelper *)(a1 - 16), a2, a3);
}
