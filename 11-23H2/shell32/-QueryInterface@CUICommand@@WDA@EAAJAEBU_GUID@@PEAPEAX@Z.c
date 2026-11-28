/*
 * XREFs of ?QueryInterface@CUICommand@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016C940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CUICommand::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CUICommand::QueryInterface((CUICommand *)(a1 - 48), a2, a3);
}
