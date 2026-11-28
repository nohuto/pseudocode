/*
 * XREFs of ?QueryInterface@CUICommand@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180138AC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CUICommand::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CUICommand::QueryInterface((CUICommand *)(a1 - 40), a2, a3);
}
