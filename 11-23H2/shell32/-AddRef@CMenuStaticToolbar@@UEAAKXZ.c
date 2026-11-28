/*
 * XREFs of ?AddRef@CMenuStaticToolbar@@UEAAKXZ @ 0x18005E180
 * Callers:
 *     ?AddRef@CMenuStaticToolbar@@W7EAAKXZ @ 0x180183EC0 (-AddRef@CMenuStaticToolbar@@W7EAAKXZ.c)
 *     ?AddRef@CMenuStaticToolbar@@WIA@EAAKXZ @ 0x180183EE0 (-AddRef@CMenuStaticToolbar@@WIA@EAAKXZ.c)
 *     ?AddRef@CMenuStaticToolbar@@WII@EAAKXZ @ 0x180183F00 (-AddRef@CMenuStaticToolbar@@WII@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CMenuStaticToolbar::AddRef(CMenuStaticToolbar *this)
{
  return CMenuToolbarBase::AddRef(this);
}
