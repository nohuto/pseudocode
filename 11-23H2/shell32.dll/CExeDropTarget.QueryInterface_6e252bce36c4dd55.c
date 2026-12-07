/*
 * XREFs of ?QueryInterface@CExeDropTarget@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CExeDropTarget@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CExeDropTarget::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CExeDropTarget::QueryInterface((CExeDropTarget *)(a1 - 16), a2, a3);
}
