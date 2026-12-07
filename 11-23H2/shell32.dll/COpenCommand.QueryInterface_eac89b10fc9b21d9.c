/*
 * XREFs of ?QueryInterface@COpenCommand@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@COpenCommand@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall COpenCommand::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return COpenCommand::QueryInterface((COpenCommand *)(a1 - 32), a2, a3);
}
