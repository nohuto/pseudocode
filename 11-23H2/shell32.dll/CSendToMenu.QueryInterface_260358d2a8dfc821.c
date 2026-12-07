/*
 * XREFs of ?QueryInterface@CSendToMenu@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CSendToMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CSendToMenu::QueryInterface(__int64 a1, struct _GUID *a2, void **a3)
{
  return CSendToMenu::QueryInterface((LPUNKNOWN *)(a1 - 48), a2, a3);
}
