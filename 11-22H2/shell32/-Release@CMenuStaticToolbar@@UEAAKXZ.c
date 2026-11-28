/*
 * XREFs of ?Release@CMenuStaticToolbar@@UEAAKXZ @ 0x18005D8B0
 * Callers:
 *     ?Release@CMenuStaticToolbar@@W7EAAKXZ @ 0x180183A30 (-Release@CMenuStaticToolbar@@W7EAAKXZ.c)
 *     ?Release@CMenuStaticToolbar@@WIA@EAAKXZ @ 0x180183A50 (-Release@CMenuStaticToolbar@@WIA@EAAKXZ.c)
 *     ?Release@CMenuStaticToolbar@@WII@EAAKXZ @ 0x180183A70 (-Release@CMenuStaticToolbar@@WII@EAAKXZ.c)
 * Callees:
 *     ?Release@CToolBand@@UEAAKXZ @ 0x18005B9A0 (-Release@CToolBand@@UEAAKXZ.c)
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
