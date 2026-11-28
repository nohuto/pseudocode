/*
 * XREFs of ?Release@CMenuStaticToolbar@@UEAAKXZ @ 0x18005F280
 * Callers:
 *     ?Release@CMenuStaticToolbar@@W7EAAKXZ @ 0x180183F80 (-Release@CMenuStaticToolbar@@W7EAAKXZ.c)
 *     ?Release@CMenuStaticToolbar@@WIA@EAAKXZ @ 0x180183FA0 (-Release@CMenuStaticToolbar@@WIA@EAAKXZ.c)
 *     ?Release@CMenuStaticToolbar@@WII@EAAKXZ @ 0x180183FC0 (-Release@CMenuStaticToolbar@@WII@EAAKXZ.c)
 * Callees:
 *     ?Release@CToolBand@@UEAAKXZ @ 0x18005C9C0 (-Release@CToolBand@@UEAAKXZ.c)
 */

__int64 __fastcall CMenuStaticToolbar::Release(CMenuStaticToolbar *this)
{
  CToolBand *v1; // rcx
  __int64 result; // rax

  v1 = (CToolBand *)*((_QWORD *)this + 5);
  result = 0LL;
  if ( v1 )
    return CToolBand::Release(v1);
  return result;
}
