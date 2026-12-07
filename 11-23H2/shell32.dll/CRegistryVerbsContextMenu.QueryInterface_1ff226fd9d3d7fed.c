/*
 * XREFs of ?QueryInterface@CRegistryVerbsContextMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CRegistryVerbsContextMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CRegistryVerbsContextMenu::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CRegistryVerbsContextMenu::QueryInterface((CRegistryVerbsContextMenu *)(a1 - 32), a2, a3);
}
