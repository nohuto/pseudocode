/*
 * XREFs of ?Release@CMenuStaticToolbar@@UEAAKXZ
 * Callers:
 *     ?Release@CMenuStaticToolbar@@W7EAAKXZ
 *     ?Release@CMenuStaticToolbar@@WIA@EAAKXZ
 *     ?Release@CMenuStaticToolbar@@WII@EAAKXZ
 * Callees:
 *     ?Release@CToolBand@@UEAAKXZ
 */

__int64 __fastcall CMenuStaticToolbar::Release(CMenuStaticToolbar *this)
{
  CToolBand *v1; // rcx
  __int64 result; // rax

  v1 = (CToolBand *)*((_QWORD *)this + 5);
  result = 0LL;
  if ( v1 )
  {
    return CToolBand::Release(v1);
  }
  return result;
}
