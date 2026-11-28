/*
 * XREFs of ?QueryInterface@COpenCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180138FA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COpenCommand::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return COpenCommand::QueryInterface((COpenCommand *)(a1 - 16), a2, a3);
}
