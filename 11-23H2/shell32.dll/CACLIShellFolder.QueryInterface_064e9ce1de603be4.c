/*
 * XREFs of ?QueryInterface@CACLIShellFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CACLIShellFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CACLIShellFolder::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CACLIShellFolder::QueryInterface((CACLIShellFolder *)(a1 - 48), a2, a3);
}
