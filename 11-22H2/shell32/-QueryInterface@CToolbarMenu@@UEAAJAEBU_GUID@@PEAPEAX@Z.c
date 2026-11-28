/*
 * XREFs of ?QueryInterface@CToolbarMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180686A40
 * Callers:
 *     ?QueryInterface@CToolbarMenu@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180183A90 (-QueryInterface@CToolbarMenu@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CToolbarMenu::QueryInterface(CMenuBand **this, const struct _GUID *a2, CMenuBand ***a3)
{
  return CMenuToolbarBase::QueryInterface(this, a2, a3);
}
