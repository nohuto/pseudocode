/*
 * XREFs of ?QueryInterface@CFolderItems@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CFolderItems@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CFolderItems::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CFolderItems::QueryInterface((CFolderItems *)(a1 - 8), a2, a3);
}
