/*
 * XREFs of ?Release@CMenuSFToolbar@@UEAAKXZ @ 0x180680300
 * Callers:
 *     ?Release@CMenuSFToolbar@@W7EAAKXZ @ 0x1801837B0 (-Release@CMenuSFToolbar@@W7EAAKXZ.c)
 *     ?Release@CMenuSFToolbar@@WBA@EAAKXZ @ 0x1801837D0 (-Release@CMenuSFToolbar@@WBA@EAAKXZ.c)
 *     ?Release@CMenuSFToolbar@@WBHI@EAAKXZ @ 0x1801837F0 (-Release@CMenuSFToolbar@@WBHI@EAAKXZ.c)
 *     ?Release@CMenuSFToolbar@@WBI@EAAKXZ @ 0x180183810 (-Release@CMenuSFToolbar@@WBI@EAAKXZ.c)
 *     ?Release@CMenuSFToolbar@@WBIA@EAAKXZ @ 0x180183830 (-Release@CMenuSFToolbar@@WBIA@EAAKXZ.c)
 *     ?Release@CMenuSFToolbar@@WKA@EAAKXZ @ 0x180183850 (-Release@CMenuSFToolbar@@WKA@EAAKXZ.c)
 *     ?Release@CMenuSFToolbar@@WKI@EAAKXZ @ 0x180183870 (-Release@CMenuSFToolbar@@WKI@EAAKXZ.c)
 *     ?Release@CMenuSFToolbar@@WLA@EAAKXZ @ 0x180183890 (-Release@CMenuSFToolbar@@WLA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuSFToolbar::Release(CMenuSFToolbar *this)
{
  return CMenuToolbarBase::Release((CMenuSFToolbar *)((char *)this + 376));
}
