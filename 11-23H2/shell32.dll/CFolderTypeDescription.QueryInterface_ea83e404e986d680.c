/*
 * XREFs of ?QueryInterface@CFolderTypeDescription@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CFolderTypeDescription@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CFolderTypeDescription::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CFolderTypeDescription::QueryInterface((CFolderTypeDescription *)(a1 - 8), a2, a3);
}
