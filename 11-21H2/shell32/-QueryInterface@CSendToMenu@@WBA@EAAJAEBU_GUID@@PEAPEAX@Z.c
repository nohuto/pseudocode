/*
 * XREFs of ?QueryInterface@CSendToMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180149870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CSendToMenu::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CSendToMenu::QueryInterface((CSendToMenu *)(a1 - 16), a2, a3);
}
