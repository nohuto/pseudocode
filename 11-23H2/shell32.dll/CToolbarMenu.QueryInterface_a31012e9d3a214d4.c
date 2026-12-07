/*
 * XREFs of ?QueryInterface@CToolbarMenu@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CToolbarMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CToolbarMenu::QueryInterface(__int64 a1, struct _GUID *a2, CMenuBand ***a3)
{
  return CToolbarMenu::QueryInterface((CMenuBand **)(a1 - 8), a2, a3);
}
