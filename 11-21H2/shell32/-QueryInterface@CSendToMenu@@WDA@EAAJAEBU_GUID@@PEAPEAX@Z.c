/*
 * XREFs of ?QueryInterface@CSendToMenu@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801498F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CSendToMenu::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CSendToMenu::QueryInterface((CSendToMenu *)(a1 - 48), a2, a3);
}
