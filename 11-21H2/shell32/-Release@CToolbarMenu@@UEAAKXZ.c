/*
 * XREFs of ?Release@CToolbarMenu@@UEAAKXZ @ 0x1800E93E0
 * Callers:
 *     ?Release@CToolbarMenu@@W7EAAKXZ @ 0x18014E3B0 (-Release@CToolbarMenu@@W7EAAKXZ.c)
 *     ?Release@CMenuStaticToolbar@@WIA@EAAKXZ @ 0x18014E3D0 (-Release@CMenuStaticToolbar@@WIA@EAAKXZ.c)
 *     ?Release@CMenuStaticToolbar@@WII@EAAKXZ @ 0x18014E3F0 (-Release@CMenuStaticToolbar@@WII@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CToolbarMenu::Release(CToolbarMenu *this)
{
  return CMenuToolbarBase::Release(this);
}
