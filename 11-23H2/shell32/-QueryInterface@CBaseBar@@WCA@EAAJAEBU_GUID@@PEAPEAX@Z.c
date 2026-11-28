/*
 * XREFs of ?QueryInterface@CBaseBar@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801838C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBaseBar::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CBaseBar::QueryInterface((CBaseBar *)(a1 - 32), a2, a3);
}
