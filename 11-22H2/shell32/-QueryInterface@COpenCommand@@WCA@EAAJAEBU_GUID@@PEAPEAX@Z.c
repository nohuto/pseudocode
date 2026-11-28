/*
 * XREFs of ?QueryInterface@COpenCommand@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016C930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COpenCommand::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return COpenCommand::QueryInterface((COpenCommand *)(a1 - 32), a2, a3);
}
