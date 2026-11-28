/*
 * XREFs of ?AddRef@CMenuSFToolbar@@UEAAKXZ @ 0x18067DC80
 * Callers:
 *     ?AddRef@CMenuSFToolbar@@W7EAAKXZ @ 0x180183AC0 (-AddRef@CMenuSFToolbar@@W7EAAKXZ.c)
 *     ?AddRef@CMenuSFToolbar@@WBA@EAAKXZ @ 0x180183AE0 (-AddRef@CMenuSFToolbar@@WBA@EAAKXZ.c)
 *     ?AddRef@CMenuSFToolbar@@WBHI@EAAKXZ @ 0x180183B00 (-AddRef@CMenuSFToolbar@@WBHI@EAAKXZ.c)
 *     ?AddRef@CMenuSFToolbar@@WBI@EAAKXZ @ 0x180183B20 (-AddRef@CMenuSFToolbar@@WBI@EAAKXZ.c)
 *     ?AddRef@CMenuSFToolbar@@WBIA@EAAKXZ @ 0x180183B40 (-AddRef@CMenuSFToolbar@@WBIA@EAAKXZ.c)
 *     ?AddRef@CMenuSFToolbar@@WKA@EAAKXZ @ 0x180183B60 (-AddRef@CMenuSFToolbar@@WKA@EAAKXZ.c)
 *     ?AddRef@CMenuSFToolbar@@WKI@EAAKXZ @ 0x180183B80 (-AddRef@CMenuSFToolbar@@WKI@EAAKXZ.c)
 *     ?AddRef@CMenuSFToolbar@@WLA@EAAKXZ @ 0x180183BA0 (-AddRef@CMenuSFToolbar@@WLA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuSFToolbar::AddRef(CMenuSFToolbar *this)
{
  return CMenuToolbarBase::AddRef((CMenuSFToolbar *)((char *)this + 376));
}
